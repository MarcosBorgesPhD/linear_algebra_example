// C23 Linear Algebra Example: R = A * B + c
#include <stdio.h>

void matrix_multiply_plus_scalar(size_t m, size_t k, size_t n,
    const double A[m][k], const double B[k][n], double R[m][n], double scalar
) {
    for (size_t i = 0; i < m; ++i) {
        for (size_t j = 0; j < n; ++j) {
            for (size_t k_idx = 0; k_idx < k; ++k_idx) {
                R[i][j] += A[i][k_idx] * B[k_idx][j];
            }

            R[i][j] += scalar;
        }
    }
}

void print_matrix(size_t m, size_t n, const double matrix[m][n]) {
    for (size_t i = 0; i < m; ++i) {
        for (size_t j = 0; j < n; ++j) {
            printf("%.2f\t", matrix[i][j]);
        }

        printf("\n");
    }
}

int main(void) {
    constexpr size_t M_DIM = 2;
    constexpr size_t K_DIM = 2;
    constexpr size_t N_DIM = 4;

    const double A[M_DIM][K_DIM] = {
        {1.0, 2.0},
        {3.0, 4.0}
    };

    const double B[K_DIM][N_DIM] = {
        {5.0, 6.0, 7.0, 8.0},
        {9.0, 10.0, 11.0, 12.0}
    };

    const double c = 5.0;

    double R[M_DIM][N_DIM] = {};

    // R = A * B + c
    matrix_multiply_plus_scalar(M_DIM, K_DIM, N_DIM, A, B, R, c);

    printf("R = A * B + c:\n");
    print_matrix(M_DIM, N_DIM, R);

    return 0;
}
