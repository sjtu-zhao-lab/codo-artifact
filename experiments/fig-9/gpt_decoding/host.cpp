//===------------------------------------------------------------*- C++ -*-===//
//
// Automatically generated standalone OpenCL/XRT host for CODO.
// Build:
//   g++ -O3 -std=c++14 host.cpp -I$XILINX_XRT/include \
//       -L$XILINX_XRT/lib -lxilinxopencl -pthread -o host.exe
//
//===----------------------------------------------------------------------===//

#define CL_HPP_CL_1_2_DEFAULT_BUILD
#define CL_HPP_TARGET_OPENCL_VERSION 120
#define CL_HPP_MINIMUM_OPENCL_VERSION 120
#define CL_HPP_ENABLE_PROGRAM_CONSTRUCTION_FROM_ARRAY_COMPATIBILITY 1
#include <CL/cl2.hpp>
#include <CL/cl_ext_xilinx.h>

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

#ifndef CL_DEVICE_PCIE_BDF
#define CL_DEVICE_PCIE_BDF 0x1120
#endif

static void check_cl(cl_int err, const char *what, int line) {
  if (err != CL_SUCCESS) {
    std::cerr << "OpenCL ERROR " << err << " at line " << line << ": " << what
              << "\n";
    std::exit(1);
  }
}
#define CL_CHECK(call) check_cl((call), #call, __LINE__)

static std::vector<unsigned char> read_binary_file(const std::string &path) {
  std::ifstream ifs(path, std::ios::binary | std::ios::ate);
  if (!ifs) {
    std::cerr << "ERROR: cannot open file: " << path << "\n";
    std::exit(1);
  }
  std::streamsize sz = ifs.tellg();
  ifs.seekg(0, std::ios::beg);
  std::vector<unsigned char> buf((size_t)sz);
  if (!ifs.read(reinterpret_cast<char *>(buf.data()), sz)) {
    std::cerr << "ERROR: failed reading file: " << path << "\n";
    std::exit(1);
  }
  return buf;
}

static bool load_bin_exact(const std::string &dir, const std::string &name,
                           void *dst, size_t nbytes, bool required) {
  if (dir.empty())
    return false;
  std::string path = dir + "/" + name + ".bin";
  std::ifstream ifs(path, std::ios::binary | std::ios::ate);
  if (!ifs) {
    if (required) {
      std::cerr << "ERROR: required binary file missing: " << path << "\n";
      std::exit(1);
    }
    return false;
  }
  std::streamsize fsz = ifs.tellg();
  if (fsz != (std::streamsize)nbytes) {
    std::cerr << "ERROR: size mismatch for " << path << ": expected " << nbytes
              << " B, got " << fsz << " B\n";
    std::exit(1);
  }
  ifs.seekg(0, std::ios::beg);
  if (!ifs.read(reinterpret_cast<char *>(dst), (std::streamsize)nbytes)) {
    std::cerr << "ERROR: failed reading " << path << "\n";
    std::exit(1);
  }
  return true;
}

static void *aligned_alloc_64(size_t nbytes) {
  size_t aligned = ((nbytes + 4095) / 4096) * 4096;
  void *ptr = nullptr;
  if (posix_memalign(&ptr, 4096, aligned) != 0 || !ptr) {
    std::cerr << "ERROR: posix_memalign failed for " << aligned << " bytes\n";
    std::exit(1);
  }
  std::memset(ptr, 0, aligned);
  return ptr;
}

struct HostGuard {
  std::vector<void *> ptrs;
  void *track(void *p) { ptrs.push_back(p); return p; }
  ~HostGuard() { for (void *p : ptrs) std::free(p); }
};

int main(int argc, char **argv) {
  if (argc < 2) {
    std::cerr << "Usage: " << argv[0]
              << " <xclbin> [--bdf=0000:18:00.1] [--runs=10] [--warmup=2]"
                 " [--in-dir=DIR] [--ref-dir=DIR] [--dump-dir=DIR]\n";
    return 1;
  }
  std::string xclbin_path = argv[1];
  std::string target_bdf = "";
  std::string in_dir = "";
  std::string ref_dir = "";
  std::string dump_dir = "";
  int runs = 10;
  int warmup = 2;

  for (int i = 2; i < argc; ++i) {
    std::string a = argv[i];
    if (a.rfind("--bdf=", 0) == 0)
      target_bdf = a.substr(6);
    else if (a.rfind("--runs=", 0) == 0)
      runs = std::max(1, std::atoi(a.substr(7).c_str()));
    else if (a.rfind("--warmup=", 0) == 0)
      warmup = std::max(0, std::atoi(a.substr(9).c_str()));
    else if (a.rfind("--in-dir=", 0) == 0)
      in_dir = a.substr(9);
    else if (a.rfind("--ref-dir=", 0) == 0)
      ref_dir = a.substr(10);
    else if (a.rfind("--dump-dir=", 0) == 0)
      dump_dir = a.substr(11);
    else {
      std::cerr << "ERROR: unknown argument: " << a << "\n";
      return 1;
    }
  }

  // 1. Discover Xilinx platform & select target device (by BDF if given).
  std::vector<cl::Platform> platforms;
  CL_CHECK(cl::Platform::get(&platforms));
  cl::Device device;
  bool found = false;
  for (auto &plat : platforms) {
    std::string pname = plat.getInfo<CL_PLATFORM_NAME>();
    if (pname.find("Xilinx") == std::string::npos)
      continue;
    std::vector<cl::Device> devs;
    if (plat.getDevices(CL_DEVICE_TYPE_ACCELERATOR, &devs) != CL_SUCCESS)
      continue;
    for (auto &d : devs) {
      char bdf_buf[64] = {0};
      cl_int bdf_err = clGetDeviceInfo(d(), CL_DEVICE_PCIE_BDF, sizeof(bdf_buf), bdf_buf, nullptr);
      std::string bdf = (bdf_err == CL_SUCCESS) ? std::string(bdf_buf) : std::string("");
      bool bdf_match = target_bdf.empty() || bdf == target_bdf ||
                       (!bdf.empty() && bdf.size() > target_bdf.size() &&
                        bdf.compare(bdf.size() - target_bdf.size(), target_bdf.size(), target_bdf) == 0);
      if (bdf_match) {
        device = d;
        found = true;
        std::cout << "Selected device: " << d.getInfo<CL_DEVICE_NAME>()
                  << " (BDF=" << bdf << ")\n";
        break;
      }
    }
    if (found)
      break;
  }
  if (!found) {
    std::cerr << "ERROR: matching Xilinx device not found (target_bdf="
              << target_bdf << ")\n";
    return 1;
  }

  HostGuard host_guard; // Declared BEFORE OpenCL objects so cl::Buffer releases before std::free!
  cl_int err = CL_SUCCESS;
  cl::Context ctx(device, nullptr, nullptr, nullptr, &err);
  CL_CHECK(err);
  cl::CommandQueue q(
      ctx, device,
      CL_QUEUE_PROFILING_ENABLE | CL_QUEUE_OUT_OF_ORDER_EXEC_MODE_ENABLE, &err);
  CL_CHECK(err);

  auto xclbin = read_binary_file(xclbin_path);
  cl::Program::Binaries bins{{xclbin.data(), xclbin.size()}};
  cl::Program prog(ctx, {device}, bins, nullptr, &err);
  CL_CHECK(err);

  // 2. Create kernels for all SLR partitions.
  cl::Kernel kern_0(prog, "main_graph", &err);
  CL_CHECK(err);

  // 3. Allocate 4K-aligned host buffers & device OpenCL buffers.
  const size_t actual_bytes_arg0 = 1024ULL;
  const size_t bytes_arg0 = 1024ULL;
  void *host_arg0 = host_guard.track(aligned_alloc_64(bytes_arg0));
  if (!load_bin_exact(in_dir, "arg0", host_arg0, actual_bytes_arg0, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg0);
    for (size_t idx = 0; idx < bytes_arg0; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg0(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg0, host_arg0, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg1 = 1024ULL;
  const size_t bytes_arg1 = 1024ULL;
  void *host_arg1 = host_guard.track(aligned_alloc_64(bytes_arg1));
  if (!load_bin_exact(in_dir, "arg1", host_arg1, actual_bytes_arg1, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg1);
    for (size_t idx = 0; idx < bytes_arg1; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg1(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg1, host_arg1, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg2 = 1024ULL;
  const size_t bytes_arg2 = 1024ULL;
  void *host_arg2 = host_guard.track(aligned_alloc_64(bytes_arg2));
  if (!load_bin_exact(in_dir, "arg2", host_arg2, actual_bytes_arg2, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg2);
    for (size_t idx = 0; idx < bytes_arg2; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg2(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg2, host_arg2, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg3 = 1024ULL;
  const size_t bytes_arg3 = 1024ULL;
  void *host_arg3 = host_guard.track(aligned_alloc_64(bytes_arg3));
  if (!load_bin_exact(in_dir, "arg3", host_arg3, actual_bytes_arg3, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg3);
    for (size_t idx = 0; idx < bytes_arg3; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg3(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg3, host_arg3, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg4_s0 = 262144ULL;
  const size_t bytes_arg4_s0 = 262144ULL;
  void *host_arg4_s0 = host_guard.track(aligned_alloc_64(bytes_arg4_s0));
  if (!load_bin_exact(in_dir, "arg4_s0", host_arg4_s0, actual_bytes_arg4_s0, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg4_s0);
    for (size_t idx = 0; idx < bytes_arg4_s0; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg4_s0(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg4_s0, host_arg4_s0, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg5 = 1024ULL;
  const size_t bytes_arg5 = 1024ULL;
  void *host_arg5 = host_guard.track(aligned_alloc_64(bytes_arg5));
  if (!load_bin_exact(in_dir, "arg5", host_arg5, actual_bytes_arg5, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg5);
    for (size_t idx = 0; idx < bytes_arg5; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg5(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg5, host_arg5, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg6_s0 = 262144ULL;
  const size_t bytes_arg6_s0 = 262144ULL;
  void *host_arg6_s0 = host_guard.track(aligned_alloc_64(bytes_arg6_s0));
  if (!load_bin_exact(in_dir, "arg6_s0", host_arg6_s0, actual_bytes_arg6_s0, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg6_s0);
    for (size_t idx = 0; idx < bytes_arg6_s0; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg6_s0(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg6_s0, host_arg6_s0, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg7 = 1024ULL;
  const size_t bytes_arg7 = 1024ULL;
  void *host_arg7 = host_guard.track(aligned_alloc_64(bytes_arg7));
  if (!load_bin_exact(in_dir, "arg7", host_arg7, actual_bytes_arg7, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg7);
    for (size_t idx = 0; idx < bytes_arg7; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg7(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg7, host_arg7, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg8_s0 = 262144ULL;
  const size_t bytes_arg8_s0 = 262144ULL;
  void *host_arg8_s0 = host_guard.track(aligned_alloc_64(bytes_arg8_s0));
  if (!load_bin_exact(in_dir, "arg8_s0", host_arg8_s0, actual_bytes_arg8_s0, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg8_s0);
    for (size_t idx = 0; idx < bytes_arg8_s0; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg8_s0(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg8_s0, host_arg8_s0, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg9 = 1024ULL;
  const size_t bytes_arg9 = 1024ULL;
  void *host_arg9 = host_guard.track(aligned_alloc_64(bytes_arg9));
  if (!load_bin_exact(in_dir, "arg9", host_arg9, actual_bytes_arg9, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg9);
    for (size_t idx = 0; idx < bytes_arg9; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg9(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg9, host_arg9, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg10_s0 = 131072ULL;
  const size_t bytes_arg10_s0 = 131072ULL;
  void *host_arg10_s0 = host_guard.track(aligned_alloc_64(bytes_arg10_s0));
  if (!load_bin_exact(in_dir, "arg10_s0", host_arg10_s0, actual_bytes_arg10_s0, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg10_s0);
    for (size_t idx = 0; idx < bytes_arg10_s0; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg10_s0(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg10_s0, host_arg10_s0, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg11 = 4096ULL;
  const size_t bytes_arg11 = 4096ULL;
  void *host_arg11 = host_guard.track(aligned_alloc_64(bytes_arg11));
  if (!load_bin_exact(in_dir, "arg11", host_arg11, actual_bytes_arg11, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg11);
    for (size_t idx = 0; idx < bytes_arg11; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg11(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg11, host_arg11, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg12_s0 = 524288ULL;
  const size_t bytes_arg12_s0 = 524288ULL;
  void *host_arg12_s0 = host_guard.track(aligned_alloc_64(bytes_arg12_s0));
  if (!load_bin_exact(in_dir, "arg12_s0", host_arg12_s0, actual_bytes_arg12_s0, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg12_s0);
    for (size_t idx = 0; idx < bytes_arg12_s0; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg12_s0(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg12_s0, host_arg12_s0, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg13 = 1024ULL;
  const size_t bytes_arg13 = 1024ULL;
  void *host_arg13 = host_guard.track(aligned_alloc_64(bytes_arg13));
  if (!load_bin_exact(in_dir, "arg13", host_arg13, actual_bytes_arg13, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg13);
    for (size_t idx = 0; idx < bytes_arg13; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg13(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg13, host_arg13, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg14_s0 = 524288ULL;
  const size_t bytes_arg14_s0 = 524288ULL;
  void *host_arg14_s0 = host_guard.track(aligned_alloc_64(bytes_arg14_s0));
  if (!load_bin_exact(in_dir, "arg14_s0", host_arg14_s0, actual_bytes_arg14_s0, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg14_s0);
    for (size_t idx = 0; idx < bytes_arg14_s0; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg14_s0(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg14_s0, host_arg14_s0, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg12_s1 = 524288ULL;
  const size_t bytes_arg12_s1 = 524288ULL;
  void *host_arg12_s1 = host_guard.track(aligned_alloc_64(bytes_arg12_s1));
  if (!load_bin_exact(in_dir, "arg12_s1", host_arg12_s1, actual_bytes_arg12_s1, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg12_s1);
    for (size_t idx = 0; idx < bytes_arg12_s1; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg12_s1(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg12_s1, host_arg12_s1, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg12_s2 = 524288ULL;
  const size_t bytes_arg12_s2 = 524288ULL;
  void *host_arg12_s2 = host_guard.track(aligned_alloc_64(bytes_arg12_s2));
  if (!load_bin_exact(in_dir, "arg12_s2", host_arg12_s2, actual_bytes_arg12_s2, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg12_s2);
    for (size_t idx = 0; idx < bytes_arg12_s2; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg12_s2(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg12_s2, host_arg12_s2, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg12_s3 = 524288ULL;
  const size_t bytes_arg12_s3 = 524288ULL;
  void *host_arg12_s3 = host_guard.track(aligned_alloc_64(bytes_arg12_s3));
  if (!load_bin_exact(in_dir, "arg12_s3", host_arg12_s3, actual_bytes_arg12_s3, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg12_s3);
    for (size_t idx = 0; idx < bytes_arg12_s3; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg12_s3(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg12_s3, host_arg12_s3, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg14_s1 = 524288ULL;
  const size_t bytes_arg14_s1 = 524288ULL;
  void *host_arg14_s1 = host_guard.track(aligned_alloc_64(bytes_arg14_s1));
  if (!load_bin_exact(in_dir, "arg14_s1", host_arg14_s1, actual_bytes_arg14_s1, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg14_s1);
    for (size_t idx = 0; idx < bytes_arg14_s1; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg14_s1(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg14_s1, host_arg14_s1, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg14_s2 = 524288ULL;
  const size_t bytes_arg14_s2 = 524288ULL;
  void *host_arg14_s2 = host_guard.track(aligned_alloc_64(bytes_arg14_s2));
  if (!load_bin_exact(in_dir, "arg14_s2", host_arg14_s2, actual_bytes_arg14_s2, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg14_s2);
    for (size_t idx = 0; idx < bytes_arg14_s2; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg14_s2(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg14_s2, host_arg14_s2, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg14_s3 = 524288ULL;
  const size_t bytes_arg14_s3 = 524288ULL;
  void *host_arg14_s3 = host_guard.track(aligned_alloc_64(bytes_arg14_s3));
  if (!load_bin_exact(in_dir, "arg14_s3", host_arg14_s3, actual_bytes_arg14_s3, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg14_s3);
    for (size_t idx = 0; idx < bytes_arg14_s3; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg14_s3(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg14_s3, host_arg14_s3, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg4_s1 = 262144ULL;
  const size_t bytes_arg4_s1 = 262144ULL;
  void *host_arg4_s1 = host_guard.track(aligned_alloc_64(bytes_arg4_s1));
  if (!load_bin_exact(in_dir, "arg4_s1", host_arg4_s1, actual_bytes_arg4_s1, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg4_s1);
    for (size_t idx = 0; idx < bytes_arg4_s1; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg4_s1(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg4_s1, host_arg4_s1, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg6_s1 = 262144ULL;
  const size_t bytes_arg6_s1 = 262144ULL;
  void *host_arg6_s1 = host_guard.track(aligned_alloc_64(bytes_arg6_s1));
  if (!load_bin_exact(in_dir, "arg6_s1", host_arg6_s1, actual_bytes_arg6_s1, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg6_s1);
    for (size_t idx = 0; idx < bytes_arg6_s1; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg6_s1(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg6_s1, host_arg6_s1, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg8_s1 = 262144ULL;
  const size_t bytes_arg8_s1 = 262144ULL;
  void *host_arg8_s1 = host_guard.track(aligned_alloc_64(bytes_arg8_s1));
  if (!load_bin_exact(in_dir, "arg8_s1", host_arg8_s1, actual_bytes_arg8_s1, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg8_s1);
    for (size_t idx = 0; idx < bytes_arg8_s1; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg8_s1(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg8_s1, host_arg8_s1, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg10_s1 = 131072ULL;
  const size_t bytes_arg10_s1 = 131072ULL;
  void *host_arg10_s1 = host_guard.track(aligned_alloc_64(bytes_arg10_s1));
  if (!load_bin_exact(in_dir, "arg10_s1", host_arg10_s1, actual_bytes_arg10_s1, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg10_s1);
    for (size_t idx = 0; idx < bytes_arg10_s1; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg10_s1(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg10_s1, host_arg10_s1, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg10_s2 = 131072ULL;
  const size_t bytes_arg10_s2 = 131072ULL;
  void *host_arg10_s2 = host_guard.track(aligned_alloc_64(bytes_arg10_s2));
  if (!load_bin_exact(in_dir, "arg10_s2", host_arg10_s2, actual_bytes_arg10_s2, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg10_s2);
    for (size_t idx = 0; idx < bytes_arg10_s2; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg10_s2(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg10_s2, host_arg10_s2, &err);
  CL_CHECK(err);
  const size_t actual_bytes_arg10_s3 = 131072ULL;
  const size_t bytes_arg10_s3 = 131072ULL;
  void *host_arg10_s3 = host_guard.track(aligned_alloc_64(bytes_arg10_s3));
  if (!load_bin_exact(in_dir, "arg10_s3", host_arg10_s3, actual_bytes_arg10_s3, /*required=*/true)) {
    uint8_t *p = reinterpret_cast<uint8_t *>(host_arg10_s3);
    for (size_t idx = 0; idx < bytes_arg10_s3; ++idx) p[idx] = uint8_t((idx * 37 + 11) & 0x0F);
  }
  cl::Buffer dev_arg10_s3(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_READ_ONLY, bytes_arg10_s3, host_arg10_s3, &err);
  CL_CHECK(err);
  const size_t actual_bytes_out0 = 1024ULL;
  const size_t bytes_out0 = 1024ULL;
  void *host_out0 = host_guard.track(aligned_alloc_64(bytes_out0));
  std::memset(host_out0, 0xAA, bytes_out0);
  cl::Buffer dev_out0(ctx, CL_MEM_USE_HOST_PTR | CL_MEM_WRITE_ONLY, bytes_out0, host_out0, &err);
  CL_CHECK(err);

  // 4. Bind kernel arguments (m_axi ports only; AXIS streams are wired in HW).
  CL_CHECK(kern_0.setArg(0, dev_arg0));
  CL_CHECK(kern_0.setArg(1, dev_arg1));
  CL_CHECK(kern_0.setArg(2, dev_arg2));
  CL_CHECK(kern_0.setArg(3, dev_arg3));
  CL_CHECK(kern_0.setArg(4, dev_arg4_s0));
  CL_CHECK(kern_0.setArg(5, dev_arg5));
  CL_CHECK(kern_0.setArg(6, dev_arg6_s0));
  CL_CHECK(kern_0.setArg(7, dev_arg7));
  CL_CHECK(kern_0.setArg(8, dev_arg8_s0));
  CL_CHECK(kern_0.setArg(9, dev_arg9));
  CL_CHECK(kern_0.setArg(10, dev_arg10_s0));
  CL_CHECK(kern_0.setArg(11, dev_arg11));
  CL_CHECK(kern_0.setArg(12, dev_arg12_s0));
  CL_CHECK(kern_0.setArg(13, dev_arg13));
  CL_CHECK(kern_0.setArg(14, dev_arg14_s0));
  CL_CHECK(kern_0.setArg(15, dev_arg12_s1));
  CL_CHECK(kern_0.setArg(16, dev_arg12_s2));
  CL_CHECK(kern_0.setArg(17, dev_arg12_s3));
  CL_CHECK(kern_0.setArg(18, dev_arg14_s1));
  CL_CHECK(kern_0.setArg(19, dev_arg14_s2));
  CL_CHECK(kern_0.setArg(20, dev_arg14_s3));
  CL_CHECK(kern_0.setArg(21, dev_arg4_s1));
  CL_CHECK(kern_0.setArg(22, dev_arg6_s1));
  CL_CHECK(kern_0.setArg(23, dev_arg8_s1));
  CL_CHECK(kern_0.setArg(24, dev_arg10_s1));
  CL_CHECK(kern_0.setArg(25, dev_arg10_s2));
  CL_CHECK(kern_0.setArg(26, dev_arg10_s3));
  CL_CHECK(kern_0.setArg(27, dev_out0));

  // 5. Migrate H2D inputs.
  std::vector<cl::Memory> h2d_bufs = {dev_arg0, dev_arg1, dev_arg2, dev_arg3, dev_arg4_s0, dev_arg5, dev_arg6_s0, dev_arg7, dev_arg8_s0, dev_arg9, dev_arg10_s0, dev_arg11, dev_arg12_s0, dev_arg13, dev_arg14_s0, dev_arg12_s1, dev_arg12_s2, dev_arg12_s3, dev_arg14_s1, dev_arg14_s2, dev_arg14_s3, dev_arg4_s1, dev_arg6_s1, dev_arg8_s1, dev_arg10_s1, dev_arg10_s2, dev_arg10_s3};
  if (!h2d_bufs.empty()) {
    CL_CHECK(q.enqueueMigrateMemObjects(h2d_bufs, 0));
    CL_CHECK(q.finish());
  }

  // 6. Warmup + timed single-SLR execution.
  std::vector<double> latencies_ms;
  latencies_ms.reserve(runs);
  for (int iter = 0; iter < warmup + runs; ++iter) {
    std::vector<cl::Event> evs(1);
    CL_CHECK(q.enqueueTask(kern_0, nullptr, &evs[0]));
    CL_CHECK(q.finish());
    if (iter >= warmup) {
      cl_ulong tmin = UINT64_MAX, tmax = 0;
      for (auto &ev : evs) {
        cl_ulong s = 0, e = 0;
        CL_CHECK(ev.getProfilingInfo(CL_PROFILING_COMMAND_START, &s));
        CL_CHECK(ev.getProfilingInfo(CL_PROFILING_COMMAND_END, &e));
        if (s < tmin) tmin = s;
        if (e > tmax) tmax = e;
      }
      latencies_ms.push_back((tmax >= tmin) ? double(tmax - tmin) * 1e-6 : 0.0);
    }
  }

  // 7. Migrate D2H outputs & verify write-back / golden reference.
  std::vector<cl::Memory> d2h_bufs = {dev_out0};
  if (!d2h_bufs.empty()) {
    CL_CHECK(q.enqueueMigrateMemObjects(d2h_bufs, CL_MIGRATE_MEM_OBJECT_HOST));
    CL_CHECK(q.finish());
  }

  int total_mismatches = 0;
  {
    const uint8_t *raw = reinterpret_cast<const uint8_t *>(host_out0);
    size_t sentinel_aa = 0, nonzero_b = 0;
    for (size_t i = 0; i < actual_bytes_out0; ++i) {
      if (raw[i] == 0xAA) ++sentinel_aa;
      if (raw[i] != 0) ++nonzero_b;
    }
    std::cout << "Output out0 (" << actual_bytes_out0 << " B): nonzero_bytes=" << nonzero_b << " sentinel_0xAA=" << sentinel_aa << "\n";
    if (!dump_dir.empty()) {
      std::ofstream ofs(dump_dir + "/out0.bin", std::ios::binary);
      if (!ofs || !ofs.write(reinterpret_cast<const char *>(raw), actual_bytes_out0)) { std::cerr << "ERROR: failed writing dump for out0\n"; std::exit(1); }
    }
    if (!ref_dir.empty()) {
      std::vector<uint8_t> ref(actual_bytes_out0);
      if (load_bin_exact(ref_dir, "out0", ref.data(), actual_bytes_out0, /*required=*/true)) {
        int mism = 0;
        for (size_t i = 0; i < actual_bytes_out0; ++i) if (raw[i] != ref[i]) ++mism;
        std::cout << "Ref check out0: byte_mismatches=" << mism << "/" << actual_bytes_out0 << "\n";
        total_mismatches += mism;
      }
    } else if (actual_bytes_out0 > 0 && sentinel_aa == actual_bytes_out0) {
      std::cerr << "ERROR: output out0 untouched (all 0xAA sentinel)!\n";
      ++total_mismatches;
    }
  }

  std::sort(latencies_ms.begin(), latencies_ms.end());
  double sum = std::accumulate(latencies_ms.begin(), latencies_ms.end(), 0.0);
  double mean_ms = sum / double(latencies_ms.size());
  double min_ms = latencies_ms.front();
  double med_ms = latencies_ms[latencies_ms.size() / 2];
  double p95_ms = latencies_ms[std::min(latencies_ms.size() - 1,
                                        (latencies_ms.size() * 95) / 100)];
  std::cout << std::fixed << std::setprecision(4)
            << "Device span (runs=" << runs << "): min=" << min_ms
            << " ms, median=" << med_ms << " ms, mean=" << mean_ms
            << " ms, p95=" << p95_ms << " ms\n";
  if (total_mismatches > 0) {
    std::cerr << "FAIL: total_mismatches=" << total_mismatches << "\n";
    return 2;
  }
  std::cout << "PASS\n";
  return 0;
}
