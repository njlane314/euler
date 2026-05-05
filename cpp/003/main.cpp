#include "euler.hpp"

std::uint64_t solve() {
    // Problem: What is the largest prime factor of 600851475143?
    std::uint64_t remaining = 600851475143;
    std::uint64_t largest_factor = 1;

    for (std::uint64_t factor = 2; factor * factor <= remaining; ++factor) {
        while (euler::is_multiple_of(factor, remaining)) {
            largest_factor = factor;
            remaining /= factor;
        }
    }

    if (remaining > 1) {
        largest_factor = remaining;
    }

    // Solution: 6857
    return largest_factor;
}

#ifndef EULER_TEST
int main() {
    euler::Timer timer("problem 003");
    std::cout << solve() << '\n';
    return 0;
}
#endif
