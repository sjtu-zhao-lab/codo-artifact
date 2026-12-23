// C-01 minimal reproducer: ResNet classifier accumulation.
// 1x512 activation x 512x10 weight -> 1x10 logits, 512-term reduction.
// Two non-zero contributions (k=0 -> 1.0, k=511 -> 2.0); every output must be 3.0.

func.func @main(%input: tensor<1x512xf32>, %weight: tensor<512x10xf32>) -> tensor<1x10xf32> {
  %cst = arith.constant 0.000000e+00 : f32
  %empty = tensor.empty() : tensor<1x10xf32>
  %fill = linalg.fill ins(%cst : f32) outs(%empty : tensor<1x10xf32>) -> tensor<1x10xf32>
  %mm = linalg.matmul ins(%input, %weight : tensor<1x512xf32>, tensor<512x10xf32>)
                      outs(%fill : tensor<1x10xf32>) -> tensor<1x10xf32>
  return %mm : tensor<1x10xf32>
}
