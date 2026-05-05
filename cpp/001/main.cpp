#include "euler.hpp"

std::uint64_t solve() {
    // Problem: Find the sum of all multiples of 3 or 5 below 1000.
    const std::uint64_t limit = 1000;
    std::uint64_t sum = 0;

    for (std::uint64_t i = 1; i < limit; ++i) {
        if (euler::is_multiple_of<std::uint64_t>(3, i) || euler::is_multiple_of<std::uint64_t>(5, i)) {
            sum += i;
        }
    }

    // Solution: 233168
    return sum;
}

#ifndef EULER_TEST
int main() {
    euler::Timer timer("problem 001");
    std::cout << solve() << '\n';
    return 0;
}
#endif
