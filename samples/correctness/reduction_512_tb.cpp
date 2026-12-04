// C-01 testbench: 512-term reduction must produce 3.0 in every output.
// Two non-zero terms: input[0][0]=1, input[0][511]=2, weight all ones.
#include <cmath>
#include <cstdio>

#include "reduction_512_kernel.cpp"

int main() {
    static float input[1][512];
    static float weight[512][10];
    static float output[1][10];

    for (int k = 0; k < 512; ++k) {
        input[0][k] = 0.0f;
        for (int j = 0; j < 10; ++j) {
            weight[k][j] = 1.0f;
        }
    }
    input[0][0] = 1.0f;
    input[0][511] = 2.0f;
    for (int j = 0; j < 10; ++j) {
        output[0][j] = -12345.0f;
    }

    main_node0(input, weight, output);

    // Independent reference: direct dot product over all 512 terms.
    int failures = 0;
    for (int j = 0; j < 10; ++j) {
        float ref = 0.0f;
        for (int k = 0; k < 512; ++k) {
            ref += input[0][k] * weight[k][j];
        }
        if (std::fabs(output[0][j] - ref) > 1e-5f) {
            ++failures;
            std::printf("out[%d] = %.6f, expected %.6f\n", j, output[0][j], ref);
        }
    }
    std::printf("failures: %d/10\n", failures);
    return failures == 0 ? 0 : 1;
}
