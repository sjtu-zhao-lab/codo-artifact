// C-02 testbench: 2x2/stride-2 max pooling must return the window maximum.
// The input contains negative values so that a 0.0 identity element or a
// "keep the last element" bug is detected.
#include <cmath>
#include <cstdio>

#include "pool_max_kernel.cpp"

int main() {
    static float input[1][4][4][1];
    static float output[1][2][2][1];

    for (int h = 0; h < 4; ++h)
        for (int w = 0; w < 4; ++w)
            input[0][h][w][0] = static_cast<float>(h * 4 + w - 8);  // -8 .. 7

    for (int h = 0; h < 2; ++h)
        for (int w = 0; w < 2; ++w)
            output[0][h][w][0] = -12345.0f;

    main_node0(input, output);

    int failures = 0;
    for (int h = 0; h < 2; ++h) {
        for (int w = 0; w < 2; ++w) {
            float ref = input[0][h * 2][w * 2][0];
            for (int i = 0; i < 2; ++i)
                for (int j = 0; j < 2; ++j)
                    ref = std::fmax(ref, input[0][h * 2 + i][w * 2 + j][0]);
            if (std::fabs(output[0][h][w][0] - ref) > 1e-5f) {
                ++failures;
                std::printf("out[%d][%d] = %.6f, expected %.6f\n", h, w,
                            output[0][h][w][0], ref);
            }
        }
    }
    std::printf("failures: %d/4\n", failures);
    return failures == 0 ? 0 : 1;
}
