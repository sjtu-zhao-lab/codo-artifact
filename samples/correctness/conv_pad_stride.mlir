// C-04 minimal reproducer: 3x3 convolution with zero padding 1 and stride 2.
// A 5x5 input is padded to 7x7, so the output must be 3x3 with the standard
// zero-padded, strided convolution values.
func.func @main(%input: tensor<1x5x5x1xf32>, %filter: tensor<3x3x1x1xf32>) -> tensor<1x3x3x1xf32> {
  %cst = arith.constant 0.000000e+00 : f32
  %padded = tensor.pad %input low[0, 1, 1, 0] high[0, 1, 1, 0] {
    ^bb0(%arg0: index, %arg1: index, %arg2: index, %arg3: index):
      tensor.yield %cst : f32
  } : tensor<1x5x5x1xf32> to tensor<1x7x7x1xf32>
  %empty = tensor.empty() : tensor<1x3x3x1xf32>
  %fill = linalg.fill ins(%cst : f32) outs(%empty : tensor<1x3x3x1xf32>) -> tensor<1x3x3x1xf32>
  %conv = linalg.conv_2d_nhwc_hwcf {strides = dense<[2, 2]> : tensor<2xi64>}
      ins(%padded, %filter : tensor<1x7x7x1xf32>, tensor<3x3x1x1xf32>)
      outs(%fill : tensor<1x3x3x1xf32>) -> tensor<1x3x3x1xf32>
  return %conv : tensor<1x3x3x1xf32>
}
