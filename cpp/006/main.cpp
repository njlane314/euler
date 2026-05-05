#include "euler.hpp"

std::uint64_t solve() {
    // Problem: Find the difference between the sum of the squares of the first one hundred natural numbers and the square of the sum.
    std::uint64_t sum_of_squares = 0;
    std::uint64_t square_of_sum = 0;

    for (std::uint64_t i = 1; i <= 100; ++i) {
        sum_of_squares += euler::square(i);
        square_of_sum += i;
    }

    square_of_sum = euler::square(square_of_sum);

    // Solution: 25164150
    return square_of_sum - sum_of_squares;
}

#ifndef EULER_TEST
int main() {
    euler::Timer timer("problem 006");
    std::cout << solve() << '\n';
    return 0;
}
#endif
