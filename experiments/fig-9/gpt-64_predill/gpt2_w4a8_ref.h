//===------------------------------------------------------------*- C++ -*-===//
//
// Standalone CPU reference for one W4A8 GPT-2 Medium Transformer block.
// Pure C++14, zero external dependencies.
//
// Dimensions:
//   D_MODEL = 1024, N_HEADS = 16, D_HEAD = 64, D_FFN = 4096
// Quantization:
//   - Activations: signed int8 (scale 1/32 for FP32 LayerNorm & Attention)
//   - Weights:     signed int4 packed 128 nibbles per 512-bit little-endian word
//   - Linear W4A8: int32 dot -> ((acc + round_add) >> shift) -> clamp[-128, 127]
//                  (K=1024: round_add=64, shift=7; K=4096: round_add=128, shift=8)
//   - FFN1 act:    256-entry int8 GELU LUT indexed by (int32_t)x + 128
//
//===----------------------------------------------------------------------===//

#ifndef GPT2_W4A8_REF_H
#define GPT2_W4A8_REF_H

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <string>
#include <sys/stat.h>
#include <vector>

namespace gpt2_ref {

static const int D_MODEL = 1024;
static const int N_HEADS = 16;
static const int D_HEAD = 64;
static const int D_FFN = 4096;

static const float SCALE_DEQ = 0.03125f;
static const float SCALE_QUANT = 32.0f;
static const float LN_EPS = 0.000010f;
static const float ATTN_SCALE = 8.0f;

static const int8_t GELU_LUT[256] = {
    2,   2,   2,   2,   2,   2,   2,   2,   2,   2,   2,   1,   1,   1,   1,   1,
    1,   1,   1,   1,   1,   1,   1,   1,   0,   0,   0,   0,   0,   0,   0,   0,
    0,   0,   0,   0,   0,   -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,  -1,
    -1,  -1,  -2,  -2,  -2,  -2,  -2,  -2,  -2,  -2,  -2,  -2,  -2,  -2,  -2,  -3,
    -3,  -3,  -3,  -3,  -3,  -3,  -3,  -3,  -3,  -3,  -3,  -3,  -4,  -4,  -4,  -4,
    -4,  -4,  -4,  -4,  -4,  -4,  -4,  -4,  -4,  -5,  -5,  -5,  -5,  -5,  -5,  -5,
    -5,  -5,  -5,  -5,  -4,  -4,  -4,  -4,  -4,  -4,  -3,  -3,  -3,  -3,  -3,  -3,
    -3,  -2,  -2,  -2,  -2,  -2,  -2,  -1,  -1,  -1,  -1,  -1,  -1,  0,   0,   0,
    0,   1,   2,   3,   3,   4,   5,   6,   7,   8,   8,   9,   10,  11,  12,  13,
    13,  14,  15,  16,  17,  18,  19,  19,  20,  21,  22,  23,  24,  24,  25,  26,
    27,  28,  29,  30,  31,  32,  33,  34,  36,  37,  38,  39,  40,  41,  42,  43,
    44,  45,  46,  47,  48,  50,  51,  52,  53,  54,  55,  56,  57,  58,  59,  60,
    61,  62,  64,  65,  66,  67,  68,  69,  70,  71,  72,  73,  74,  75,  76,  78,
    79,  80,  81,  82,  83,  84,  85,  86,  87,  88,  89,  90,  92,  93,  94,  95,
    96,  97,  98,  99,  100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111,
    112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127
};

struct SplitMix64 {
  uint64_t state;
  explicit SplitMix64(uint64_t seed) : state(seed) {}
  uint64_t next() {
    uint64_t z = (state += 0x9e3779b97f4a7c15ULL);
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
  }
  int8_t next_i8_range(int lo, int hi) {
    uint64_t span = (uint64_t)(hi - lo + 1);
    return (int8_t)(lo + (int)(next() % span));
  }
  int8_t next_i4_balanced() {
    uint64_t r = next();
    int v = (int)(r % 15ULL) - 7;
    if (v == -7 && ((r >> 8) & 15ULL) == 0ULL) {
      v = -8;
    }
    return (int8_t)v;
  }
};

struct ModelInputs {
  int seq_len;
  std::vector<int8_t> x;
  std::vector<int8_t> b_q;
  std::vector<int8_t> w_q;
  std::vector<int8_t> b_k;
  std::vector<int8_t> w_k;
  std::vector<int8_t> b_v;
  std::vector<int8_t> w_v;
  std::vector<int8_t> b_o;
  std::vector<int8_t> w_o;
  std::vector<int8_t> b_ffn1;
  std::vector<int8_t> w_ffn1;
  std::vector<int8_t> b_ffn2;
  std::vector<int8_t> w_ffn2;
};

static inline int8_t clamp_i8(int32_t v) {
  if (v > 127) return (int8_t)127;
  if (v < -128) return (int8_t)-128;
  return (int8_t)v;
}

static inline int8_t quantize_f32_to_i8(float v) {
  float s = v * SCALE_QUANT;
  if (s > 127.0f) s = 127.0f;
  if (s < -128.0f) s = -128.0f;
  s += (s >= 0.0f) ? 0.5f : -0.5f;
  return (int8_t)(int32_t)s;
}

static inline ModelInputs generate_inputs(int seq_len, uint64_t seed = 42ULL) {
  SplitMix64 rng(seed);
  ModelInputs m;
  m.seq_len = seq_len;

  auto fill_act = [&](std::vector<int8_t> &dst, size_t n, int lo, int hi) {
    dst.resize(n);
    for (size_t i = 0; i < n; ++i) dst[i] = rng.next_i8_range(lo, hi);
  };
  auto fill_w4 = [&](std::vector<int8_t> &dst, size_t n) {
    dst.resize(n);
    for (size_t i = 0; i < n; ++i) dst[i] = rng.next_i4_balanced();
  };

  fill_act(m.x, (size_t)seq_len * D_MODEL, -48, 48);
  fill_act(m.b_q, D_MODEL, -12, 12);
  fill_w4(m.w_q, (size_t)D_MODEL * D_MODEL);
  fill_act(m.b_k, D_MODEL, -12, 12);
  fill_w4(m.w_k, (size_t)D_MODEL * D_MODEL);
  fill_act(m.b_v, D_MODEL, -12, 12);
  fill_w4(m.w_v, (size_t)D_MODEL * D_MODEL);
  fill_act(m.b_o, D_MODEL, -12, 12);
  fill_w4(m.w_o, (size_t)D_MODEL * D_MODEL);
  fill_act(m.b_ffn1, D_FFN, -12, 12);
  fill_w4(m.w_ffn1, (size_t)D_FFN * D_MODEL);
  fill_act(m.b_ffn2, D_MODEL, -12, 12);
  fill_w4(m.w_ffn2, (size_t)D_MODEL * D_FFN);
  return m;
}

static inline std::vector<uint8_t> pack_w4_shard(const std::vector<int8_t> &w,
                                                 int n_start, int n_count,
                                                 int k_dim) {
  const size_t bytes_per_row = (size_t)k_dim / 2;
  std::vector<uint8_t> out((size_t)n_count * bytes_per_row, 0);
  for (int n = 0; n < n_count; ++n) {
    const int8_t *row = &w[(size_t)(n_start + n) * (size_t)k_dim];
    uint8_t *dst = &out[(size_t)n * bytes_per_row];
    for (size_t b = 0; b < bytes_per_row; ++b) {
      uint8_t lo = (uint8_t)row[b * 2] & 0x0Fu;
      uint8_t hi = (uint8_t)row[b * 2 + 1] & 0x0Fu;
      dst[b] = (uint8_t)(lo | (hi << 4));
    }
  }
  return out;
}

static inline void layernorm_ref(const std::vector<int8_t> &in,
                                 std::vector<int8_t> &out, int seq_len) {
  out.resize((size_t)seq_len * D_MODEL);
  std::vector<float> centered(D_MODEL);
  for (int s = 0; s < seq_len; ++s) {
    const int8_t *src = &in[(size_t)s * D_MODEL];
    int8_t *dst = &out[(size_t)s * D_MODEL];

    float m_lane[8] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
    for (int g = 0; g < D_MODEL / 8; ++g) {
      for (int l = 0; l < 8; ++l) {
        m_lane[l] += (float)(int32_t)src[g * 8 + l] * SCALE_DEQ;
      }
    }
    float sum = 0.0f;
    for (int l = 0; l < 8; ++l) sum += m_lane[l];
    float mean = sum / (float)D_MODEL;

    float v_lane[8] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
    for (int g = 0; g < D_MODEL / 8; ++g) {
      for (int l = 0; l < 8; ++l) {
        int idx = g * 8 + l;
        float diff = (float)(int32_t)src[idx] * SCALE_DEQ - mean;
        centered[idx] = diff;
        v_lane[l] += diff * diff;
      }
    }
    float vsum = 0.0f;
    for (int l = 0; l < 8; ++l) vsum += v_lane[l];
    float var = vsum / (float)D_MODEL;
    float inv_std = (float)(1.0 / std::sqrt(var + LN_EPS));

    for (int d = 0; d < D_MODEL; ++d) {
      dst[d] = quantize_f32_to_i8(centered[d] * inv_std);
    }
  }
}

static inline void linear_w4a8_ref(const std::vector<int8_t> &in,
                                   const std::vector<int8_t> &w,
                                   const std::vector<int8_t> *bias,
                                   const std::vector<int8_t> *residual,
                                   bool apply_gelu, int seq_len, int n_dim,
                                   int k_dim, int round_add, int shift,
                                   std::vector<int8_t> &out) {
  out.resize((size_t)seq_len * (size_t)n_dim);
  for (int s = 0; s < seq_len; ++s) {
    const int8_t *a_row = &in[(size_t)s * (size_t)k_dim];
    int8_t *o_row = &out[(size_t)s * (size_t)n_dim];
    const int8_t *r_row =
        residual ? &(*residual)[(size_t)s * (size_t)n_dim] : nullptr;
    for (int n = 0; n < n_dim; ++n) {
      const int8_t *w_row = &w[(size_t)n * (size_t)k_dim];
      int32_t acc = 0;
      for (int k = 0; k < k_dim; ++k) {
        int16_t prod = (int16_t)((int16_t)a_row[k] * (int16_t)w_row[k]);
        acc += (int32_t)prod;
      }
      int8_t q = clamp_i8((acc + round_add) >> shift);
      if (bias != nullptr && residual != nullptr) {
        int32_t sum = (int32_t)r_row[n] + ((int32_t)q + (int32_t)(*bias)[n]);
        q = clamp_i8(sum);
      } else if (bias != nullptr) {
        int32_t sum = (int32_t)q + (int32_t)(*bias)[n];
        q = clamp_i8(sum);
      }
      if (apply_gelu) q = GELU_LUT[(int32_t)q + 128];
      o_row[n] = q;
    }
  }
}

static inline void attention_ref(const std::vector<int8_t> &q,
                                 const std::vector<int8_t> &k,
                                 const std::vector<int8_t> &v,
                                 std::vector<int8_t> &out, int seq_len) {
  out.resize((size_t)seq_len * D_MODEL);
  std::vector<float> scores((size_t)seq_len);
  std::vector<float> exps((size_t)seq_len);
  std::vector<float> probs((size_t)seq_len);

  for (int h = 0; h < N_HEADS; ++h) {
    const int h_off = h * D_HEAD;
    for (int qi = 0; qi < seq_len; ++qi) {
      float max_val = -INFINITY;
      for (int ki = 0; ki < seq_len; ++ki) {
        float acc = 0.0f;
        for (int d = 0; d < D_HEAD; ++d) {
          float qf = (float)(int32_t)q[(size_t)qi * D_MODEL + h_off + d] * SCALE_DEQ;
          float kf = (float)(int32_t)k[(size_t)ki * D_MODEL + h_off + d] * SCALE_DEQ;
          acc += qf * kf;
        }
        float sc = (ki <= qi) ? (acc / ATTN_SCALE) : -INFINITY;
        scores[(size_t)ki] = sc;
        if (sc > max_val) max_val = sc;
      }

      float denom = 0.0f;
      if (seq_len >= 4 && (seq_len % 4) == 0) {
        float s4[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        for (int g = 0; g < seq_len / 4; ++g) {
          for (int l = 0; l < 4; ++l) {
            int ki = g * 4 + l;
            float ev = std::exp(scores[(size_t)ki] - max_val);
            exps[(size_t)ki] = ev;
            s4[l] += ev;
          }
        }
        denom = (s4[0] + s4[1]) + (s4[2] + s4[3]);
      } else {
        for (int ki = 0; ki < seq_len; ++ki) {
          float ev = std::exp(scores[(size_t)ki] - max_val);
          exps[(size_t)ki] = ev;
          denom += ev;
        }
      }

      for (int ki = 0; ki < seq_len; ++ki) probs[(size_t)ki] = exps[(size_t)ki] / denom;

      for (int d = 0; d < D_HEAD; ++d) {
        float acc = 0.0f;
        for (int ki = 0; ki < seq_len; ++ki) {
          float vf = (float)(int32_t)v[(size_t)ki * D_MODEL + h_off + d] * SCALE_DEQ;
          acc += probs[(size_t)ki] * vf;
        }
        out[(size_t)qi * D_MODEL + h_off + d] = quantize_f32_to_i8(acc);
      }
    }
  }
}

static inline std::vector<int8_t> run_gpt2_w4a8_layer(const ModelInputs &m) {
  const int S = m.seq_len;
  std::vector<int8_t> ln1, q, k, v, attn, res1, ln2, ffn1, ffn2, out;
  layernorm_ref(m.x, ln1, S);
  linear_w4a8_ref(ln1, m.w_q, &m.b_q, nullptr, false, S, D_MODEL, D_MODEL, 64, 7, q);
  linear_w4a8_ref(ln1, m.w_k, &m.b_k, nullptr, false, S, D_MODEL, D_MODEL, 64, 7, k);
  linear_w4a8_ref(ln1, m.w_v, &m.b_v, nullptr, false, S, D_MODEL, D_MODEL, 64, 7, v);
  attention_ref(q, k, v, attn, S);
  linear_w4a8_ref(attn, m.w_o, &m.b_o, &m.x, false, S, D_MODEL, D_MODEL, 64, 7, res1);
  layernorm_ref(res1, ln2, S);
  linear_w4a8_ref(ln2, m.w_ffn1, &m.b_ffn1, nullptr, true, S, D_FFN, D_MODEL, 64, 7, ffn1);
  linear_w4a8_ref(ffn1, m.w_ffn2, nullptr, nullptr, false, S, D_MODEL, D_FFN, 128, 8, ffn2);
  out.resize((size_t)S * D_MODEL);
  for (int s = 0; s < S; ++s) {
    for (int d = 0; d < D_MODEL; ++d) {
      size_t idx = (size_t)s * D_MODEL + (size_t)d;
      int32_t sum = (int32_t)res1[idx] + ((int32_t)ffn2[idx] + (int32_t)m.b_ffn2[(size_t)d]);
      out[idx] = clamp_i8(sum);
    }
  }
  return out;
}

static inline void mkdir_p(const std::string &dir) {
  std::string cur;
  for (size_t i = 0; i < dir.size(); ++i) {
    cur.push_back(dir[i]);
    if (dir[i] == '/' || i + 1 == dir.size()) {
      if (!cur.empty() && cur != "/") ::mkdir(cur.c_str(), 0755);
    }
  }
}

static inline void write_bin_file(const std::string &dir,
                                  const std::string &name, const void *data,
                                  size_t nbytes) {
  std::string path = dir + "/" + name + ".bin";
  std::ofstream ofs(path.c_str(), std::ios::binary | std::ios::trunc);
  if (!ofs || !ofs.write(reinterpret_cast<const char *>(data), (std::streamsize)nbytes)) {
    std::fprintf(stderr, "ERROR: failed writing %s (%zu bytes)\n", path.c_str(), nbytes);
    std::exit(1);
  }
}

} // namespace gpt2_ref

#endif // GPT2_W4A8_REF_H
