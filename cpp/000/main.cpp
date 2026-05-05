#include "euler.hpp"

std::uint64_t solve() {
    // Problem: Among the first 372,000 square numbers, sum all the odd squares.
    const std::uint64_t limit = 372000;

    std::uint64_t sum = 0;
    for (std::uint64_t root = 1; root <= limit; ++root) {
        const std::uint64_t square_number = euler::square(root);
        if (euler::is_odd(square_number)) {
            sum += square_number;
        }
    }

    // Solution: 8579807999938000
    return sum;
}

#ifndef EULER_TEST
int main() {
    euler::Timer timer("problem 000");
    std::cout << solve() << '\n';
    return 0;
}
#endif
