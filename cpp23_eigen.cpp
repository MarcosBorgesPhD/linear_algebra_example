// C++23 Eigen Linear Algebra Example: R = A * B + c
#include <iostream>
#include <iomanip>
#include <Eigen/Dense>

int main() {
    constexpr std::size_t M_DIM = 2;
    constexpr std::size_t K_DIM = 2;
    constexpr std::size_t N_DIM = 4;

    Eigen::Matrix<double, M_DIM, K_DIM> A;
    A << 1.0, 2.0,
         3.0, 4.0;

    Eigen::Matrix<double, K_DIM, N_DIM> B;
    B << 5.0, 6.0, 7.0, 8.0,
         9.0, 10.0, 11.0, 12.0;

    const double c = 5.0;

    // R = A * B + c
    Eigen::Matrix<double, M_DIM, N_DIM> R = A * B + Eigen::Matrix<double, M_DIM, N_DIM>::Constant(c);

    std::cout << "R = A * B + c:\n";
    std::cout << std::fixed << std::setprecision(2) << R << '\n';

    return 0;
}
