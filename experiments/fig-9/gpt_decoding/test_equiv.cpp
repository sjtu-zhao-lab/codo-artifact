//===------------------------------------------------------------*- C++ -*-===//
//
// C-Sim equivalence test & golden generator for GPT-2 Medium W4A8 (S=1).
//
//===----------------------------------------------------------------------===//

#include "gpt2_w4a8_ref.h"

#include <ap_int.h>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

static_assert(sizeof(ap_int<512>) == 64, "ap_int<512> must be 64 bytes");

extern "C" void main_graph(
    ap_int<512> *arg0, ap_int<512> *arg1, ap_int<512> *arg2, ap_int<512> *arg3,
    ap_int<512> *arg4_s0, ap_int<512> *arg5, ap_int<512> *arg6_s0,
    ap_int<512> *arg7, ap_int<512> *arg8_s0, ap_int<512> *arg9,
    ap_int<512> *arg10_s0, ap_int<512> *arg11, ap_int<512> *arg12_s0,
    ap_int<512> *arg13, ap_int<512> *arg14_s0, ap_int<512> *arg12_s1,
    ap_int<512> *arg12_s2, ap_int<512> *arg12_s3, ap_int<512> *arg14_s1,
    ap_int<512> *arg14_s2, ap_int<512> *arg14_s3, ap_int<512> *arg4_s1,
    ap_int<512> *arg6_s1, ap_int<512> *arg8_s1, ap_int<512> *arg10_s1,
    ap_int<512> *arg10_s2, ap_int<512> *arg10_s3, ap_int<512> *out0);

static std::vector<ap_int<512>> to_axi512(const void *src, size_t nbytes) {
  std::vector<ap_int<512>> buf((nbytes + 63) / 64);
  std::memset(buf.data(), 0, buf.size() * 64);
  std::memcpy(buf.data(), src, nbytes);
  return buf;
}

int main(int argc, char **argv) {
  const int SEQ_LEN = 1;
  uint64_t seed = 42ULL;
  std::string dump_dir;

  for (int i = 1; i < argc; ++i) {
    std::string a = argv[i];
    if (a.rfind("--dump-golden=", 0) == 0) dump_dir = a.substr(14);
    else if (a == "--dump-golden" && i + 1 < argc) dump_dir = argv[++i];
    else if (a.rfind("--seed=", 0) == 0) seed = std::strtoull(a.substr(7).c_str(), nullptr, 10);
    else {
      std::fprintf(stderr, "Usage: %s [--dump-golden=DIR] [--seed=N]\n", argv[0]);
      return 1;
    }
  }

  gpt2_ref::ModelInputs m = gpt2_ref::generate_inputs(SEQ_LEN, seed);
  std::vector<int8_t> ref_out = gpt2_ref::run_gpt2_w4a8_layer(m);

  auto wq_s0 = gpt2_ref::pack_w4_shard(m.w_q, 0, 512, gpt2_ref::D_MODEL);
  auto wq_s1 = gpt2_ref::pack_w4_shard(m.w_q, 512, 512, gpt2_ref::D_MODEL);
  auto wk_s0 = gpt2_ref::pack_w4_shard(m.w_k, 0, 512, gpt2_ref::D_MODEL);
  auto wk_s1 = gpt2_ref::pack_w4_shard(m.w_k, 512, 512, gpt2_ref::D_MODEL);
  auto wv_s0 = gpt2_ref::pack_w4_shard(m.w_v, 0, 512, gpt2_ref::D_MODEL);
  auto wv_s1 = gpt2_ref::pack_w4_shard(m.w_v, 512, 512, gpt2_ref::D_MODEL);
  auto wo_s0 = gpt2_ref::pack_w4_shard(m.w_o, 0, 256, gpt2_ref::D_MODEL);
  auto wo_s1 = gpt2_ref::pack_w4_shard(m.w_o, 256, 256, gpt2_ref::D_MODEL);
  auto wo_s2 = gpt2_ref::pack_w4_shard(m.w_o, 512, 256, gpt2_ref::D_MODEL);
  auto wo_s3 = gpt2_ref::pack_w4_shard(m.w_o, 768, 256, gpt2_ref::D_MODEL);
  auto wf1_s0 = gpt2_ref::pack_w4_shard(m.w_ffn1, 0, 1024, gpt2_ref::D_MODEL);
  auto wf1_s1 = gpt2_ref::pack_w4_shard(m.w_ffn1, 1024, 1024, gpt2_ref::D_MODEL);
  auto wf1_s2 = gpt2_ref::pack_w4_shard(m.w_ffn1, 2048, 1024, gpt2_ref::D_MODEL);
  auto wf1_s3 = gpt2_ref::pack_w4_shard(m.w_ffn1, 3072, 1024, gpt2_ref::D_MODEL);
  auto wf2_s0 = gpt2_ref::pack_w4_shard(m.w_ffn2, 0, 256, gpt2_ref::D_FFN);
  auto wf2_s1 = gpt2_ref::pack_w4_shard(m.w_ffn2, 256, 256, gpt2_ref::D_FFN);
  auto wf2_s2 = gpt2_ref::pack_w4_shard(m.w_ffn2, 512, 256, gpt2_ref::D_FFN);
  auto wf2_s3 = gpt2_ref::pack_w4_shard(m.w_ffn2, 768, 256, gpt2_ref::D_FFN);

  auto b_arg0 = to_axi512(m.x.data(), m.x.size());
  auto b_arg1 = to_axi512(m.x.data(), m.x.size());
  auto b_arg2 = to_axi512(m.x.data(), m.x.size());
  auto b_arg3 = to_axi512(m.b_q.data(), m.b_q.size());
  auto b_arg4_s0 = to_axi512(wq_s0.data(), wq_s0.size());
  auto b_arg4_s1 = to_axi512(wq_s1.data(), wq_s1.size());
  auto b_arg5 = to_axi512(m.b_k.data(), m.b_k.size());
  auto b_arg6_s0 = to_axi512(wk_s0.data(), wk_s0.size());
  auto b_arg6_s1 = to_axi512(wk_s1.data(), wk_s1.size());
  auto b_arg7 = to_axi512(m.b_v.data(), m.b_v.size());
  auto b_arg8_s0 = to_axi512(wv_s0.data(), wv_s0.size());
  auto b_arg8_s1 = to_axi512(wv_s1.data(), wv_s1.size());
  auto b_arg9 = to_axi512(m.b_o.data(), m.b_o.size());
  auto b_arg10_s0 = to_axi512(wo_s0.data(), wo_s0.size());
  auto b_arg10_s1 = to_axi512(wo_s1.data(), wo_s1.size());
  auto b_arg10_s2 = to_axi512(wo_s2.data(), wo_s2.size());
  auto b_arg10_s3 = to_axi512(wo_s3.data(), wo_s3.size());
  auto b_arg11 = to_axi512(m.b_ffn1.data(), m.b_ffn1.size());
  auto b_arg12_s0 = to_axi512(wf1_s0.data(), wf1_s0.size());
  auto b_arg12_s1 = to_axi512(wf1_s1.data(), wf1_s1.size());
  auto b_arg12_s2 = to_axi512(wf1_s2.data(), wf1_s2.size());
  auto b_arg12_s3 = to_axi512(wf1_s3.data(), wf1_s3.size());
  auto b_arg13 = to_axi512(m.b_ffn2.data(), m.b_ffn2.size());
  auto b_arg14_s0 = to_axi512(wf2_s0.data(), wf2_s0.size());
  auto b_arg14_s1 = to_axi512(wf2_s1.data(), wf2_s1.size());
  auto b_arg14_s2 = to_axi512(wf2_s2.data(), wf2_s2.size());
  auto b_arg14_s3 = to_axi512(wf2_s3.data(), wf2_s3.size());
  std::vector<ap_int<512>> b_out0(ref_out.size() / 64);
  std::memset(b_out0.data(), 0xAA, b_out0.size() * 64);

  main_graph(b_arg0.data(), b_arg1.data(), b_arg2.data(), b_arg3.data(),
             b_arg4_s0.data(), b_arg5.data(), b_arg6_s0.data(), b_arg7.data(),
             b_arg8_s0.data(), b_arg9.data(), b_arg10_s0.data(), b_arg11.data(),
             b_arg12_s0.data(), b_arg13.data(), b_arg14_s0.data(),
             b_arg12_s1.data(), b_arg12_s2.data(), b_arg12_s3.data(),
             b_arg14_s1.data(), b_arg14_s2.data(), b_arg14_s3.data(),
             b_arg4_s1.data(), b_arg6_s1.data(), b_arg8_s1.data(),
             b_arg10_s1.data(), b_arg10_s2.data(), b_arg10_s3.data(),
             b_out0.data());

  std::vector<int8_t> hls_out(ref_out.size());
  std::memcpy(hls_out.data(), b_out0.data(), ref_out.size());

  size_t mismatches = 0, nonzero = 0;
  int max_abs = 0, min_v = 127, max_v = -128;
  for (size_t i = 0; i < ref_out.size(); ++i) {
    int hv = (int)hls_out[i], rv = (int)ref_out[i];
    if (hv != 0) ++nonzero;
    if (hv < min_v) min_v = hv;
    if (hv > max_v) max_v = hv;
    if (hv != rv) {
      ++mismatches;
      int d = std::abs(hv - rv);
      if (d > max_abs) max_abs = d;
    }
  }

  std::printf("GPT-2 Medium W4A8 C-Sim (S=%d, seed=%llu): "
              "byte_mismatches=%zu/%zu max_abs_diff=%d nonzero=%zu range=[%d,%d]\n",
              SEQ_LEN, (unsigned long long)seed, mismatches, ref_out.size(),
              max_abs, nonzero, min_v, max_v);
  if (mismatches != 0) {
    std::fprintf(stderr, "FAIL: C-Sim mismatch against independent CPU reference!\n");
    return 1;
  }

  if (!dump_dir.empty()) {
    gpt2_ref::mkdir_p(dump_dir);
    gpt2_ref::write_bin_file(dump_dir, "arg0", m.x.data(), m.x.size());
    gpt2_ref::write_bin_file(dump_dir, "arg1", m.x.data(), m.x.size());
    gpt2_ref::write_bin_file(dump_dir, "arg2", m.x.data(), m.x.size());
    gpt2_ref::write_bin_file(dump_dir, "arg3", m.b_q.data(), m.b_q.size());
    gpt2_ref::write_bin_file(dump_dir, "arg4_s0", wq_s0.data(), wq_s0.size());
    gpt2_ref::write_bin_file(dump_dir, "arg4_s1", wq_s1.data(), wq_s1.size());
    gpt2_ref::write_bin_file(dump_dir, "arg5", m.b_k.data(), m.b_k.size());
    gpt2_ref::write_bin_file(dump_dir, "arg6_s0", wk_s0.data(), wk_s0.size());
    gpt2_ref::write_bin_file(dump_dir, "arg6_s1", wk_s1.data(), wk_s1.size());
    gpt2_ref::write_bin_file(dump_dir, "arg7", m.b_v.data(), m.b_v.size());
    gpt2_ref::write_bin_file(dump_dir, "arg8_s0", wv_s0.data(), wv_s0.size());
    gpt2_ref::write_bin_file(dump_dir, "arg8_s1", wv_s1.data(), wv_s1.size());
    gpt2_ref::write_bin_file(dump_dir, "arg9", m.b_o.data(), m.b_o.size());
    gpt2_ref::write_bin_file(dump_dir, "arg10_s0", wo_s0.data(), wo_s0.size());
    gpt2_ref::write_bin_file(dump_dir, "arg10_s1", wo_s1.data(), wo_s1.size());
    gpt2_ref::write_bin_file(dump_dir, "arg10_s2", wo_s2.data(), wo_s2.size());
    gpt2_ref::write_bin_file(dump_dir, "arg10_s3", wo_s3.data(), wo_s3.size());
    gpt2_ref::write_bin_file(dump_dir, "arg11", m.b_ffn1.data(), m.b_ffn1.size());
    gpt2_ref::write_bin_file(dump_dir, "arg12_s0", wf1_s0.data(), wf1_s0.size());
    gpt2_ref::write_bin_file(dump_dir, "arg12_s1", wf1_s1.data(), wf1_s1.size());
    gpt2_ref::write_bin_file(dump_dir, "arg12_s2", wf1_s2.data(), wf1_s2.size());
    gpt2_ref::write_bin_file(dump_dir, "arg12_s3", wf1_s3.data(), wf1_s3.size());
    gpt2_ref::write_bin_file(dump_dir, "arg13", m.b_ffn2.data(), m.b_ffn2.size());
    gpt2_ref::write_bin_file(dump_dir, "arg14_s0", wf2_s0.data(), wf2_s0.size());
    gpt2_ref::write_bin_file(dump_dir, "arg14_s1", wf2_s1.data(), wf2_s1.size());
    gpt2_ref::write_bin_file(dump_dir, "arg14_s2", wf2_s2.data(), wf2_s2.size());
    gpt2_ref::write_bin_file(dump_dir, "arg14_s3", wf2_s3.data(), wf2_s3.size());
    gpt2_ref::write_bin_file(dump_dir, "out0", ref_out.data(), ref_out.size());
    std::printf("Dumped 28 golden binary files to %s\n", dump_dir.c_str());
  }
  std::printf("PASS\n");
  return 0;
}
