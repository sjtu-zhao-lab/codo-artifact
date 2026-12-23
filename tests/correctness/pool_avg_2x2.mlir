// C-03 minimal reproducer: average pooling = sum over a 2x2 window divided by 4.
// The divisor must stay 4 (kernel size), not the number of loaded elements and
// not the output element count.
func.func @main(%input: tensor<1x4x4x1xf32>, %kernel: tensor<2x2xf32>) -> tensor<1x2x2x1xf32> {
  %cst = arith.constant 0.000000e+00 : f32
  %divisor = arith.constant 4.000000e+00 : f32
  %empty = tensor.empty() : tensor<1x2x2x1xf32>
  %fill = linalg.fill ins(%cst : f32) outs(%empty : tensor<1x2x2x1xf32>) -> tensor<1x2x2x1xf32>
  %pool = linalg.pooling_nhwc_sum
      {strides = dense<[2, 2]> : tensor<2xi64>, dilations = dense<[1, 1]> : tensor<2xi64>}
      ins(%input, %kernel : tensor<1x4x4x1xf32>, tensor<2x2xf32>)
      outs(%fill : tensor<1x2x2x1xf32>) -> tensor<1x2x2x1xf32>
  %out = tensor.empty() : tensor<1x2x2x1xf32>
  %div = linalg.generic {
      indexing_maps = [affine_map<(d0, d1, d2, d3) -> (d0, d1, d2, d3)>,
                       affine_map<(d0, d1, d2, d3) -> (d0, d1, d2, d3)>],
      iterator_types = ["parallel", "parallel", "parallel", "parallel"]}
      ins(%pool : tensor<1x2x2x1xf32>) outs(%out : tensor<1x2x2x1xf32>) {
    ^bb0(%in: f32, %unused: f32):
      %q = arith.divf %in, %divisor : f32
      linalg.yield %q : f32
  } -> tensor<1x2x2x1xf32>
  return %div : tensor<1x2x2x1xf32>
}
