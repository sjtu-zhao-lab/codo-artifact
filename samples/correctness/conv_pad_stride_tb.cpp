// C-04 testbench: 3x3 convolution, zero padding 1, stride 2, on a 5x5 input.
// The generated kernel's parameter order is not stable across runs, so the call
// arguments come from -DKERNEL_ARGS (resolved by run_conv_pad.sh).
#include <cmath>
#include <cstdio>

#include "conv_pad_kernel.cpp"

#ifndef KERNEL_ARGS
#define KERNEL_ARGS input, filter, output
#endif

int main() {
    static float input[1][5][5][1];
    static float filter[3][3][1][1];
    static float output[1][3][3][1];

    for (int h = 0; h < 5; ++h)
        for (int w = 0; w < 5; ++w)
            input[0][h][w][0] = static_cast<float>(h * 5 + w + 1);
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            filter[i][j][0][0] = 1.0f;
    for (int h = 0; h < 3; ++h)
        for (int w = 0; w < 3; ++w)
            output[0][h][w][0] = -12345.0f;

    main_node0(KERNEL_ARGS);

    int failures = 0;
    for (int oh = 0; oh < 3; ++oh) {
        for (int ow = 0; ow < 3; ++ow) {
            float ref = 0.0f;
            for (int i = 0; i < 3; ++i) {
                for (int j = 0; j < 3; ++j) {
                    int ih = oh * 2 + i - 1;  // padding 1, stride 2
                    int iw = ow * 2 + j - 1;
                    if (ih >= 0 && ih < 5 && iw >= 0 && iw < 5)
                        ref += input[0][ih][iw][0] * filter[i][j][0][0];
                }
            }
            if (std::fabs(output[0][oh][ow][0] - ref) > 1e-5f) {
                ++failures;
                std::printf("out[%d][%d] = %.6f, expected %.6f\n", oh, ow,
                            output[0][oh][ow][0], ref);
            }
        }
    }
    std::printf("failures: %d/9\n", failures);
    return failures == 0 ? 0 : 1;
}
