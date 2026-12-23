// C-02 minimal reproducer: 2x2/stride-2 max pooling (pool accumulation).
func.func @main(%input: tensor<1x4x4x1xf32>, %kernel: tensor<2x2xf32>) -> tensor<1x2x2x1xf32> {
  %empty = tensor.empty() : tensor<1x2x2x1xf32>
  %pool = linalg.pooling_nhwc_max
      {strides = dense<[2, 2]> : tensor<2xi64>, dilations = dense<[1, 1]> : tensor<2xi64>}
      ins(%input, %kernel : tensor<1x4x4x1xf32>, tensor<2x2xf32>)
      outs(%empty : tensor<1x2x2x1xf32>) -> tensor<1x2x2x1xf32>
  return %pool : tensor<1x2x2x1xf32>
}
