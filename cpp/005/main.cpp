#include "euler.hpp"

namespace {

bool divisible_by_range(std::uint64_t n, std::uint64_t lo, std::uint64_t hi) {
    if (lo > hi) {
        return false;
    }

    for (std::uint64_t d = lo; d <= hi; ++d) {
        if (d == 0 || !euler::is_multiple_of(d, n)) {
            return false;
        }
    }

    return true;
}

}  // namespace

std::uint64_t solve() {
    // Problem: What is the smallest positive number that is evenly divisible by all of the numbers from 1 to 20.

    for (std::uint64_t i = 20;; i += 20) {
        if (divisible_by_range(i, 1, 20)) {
            // Solution: 232792560
            return i;
        }
    }
}

#ifndef EULER_TEST
int main() {
    euler::Timer timer("problem 005");
    std::cout << solve() << '\n';
    return 0;
}
#endif
