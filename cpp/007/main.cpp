#include "euler.hpp"

std::uint64_t solve() {
    // Problem: What is the 10,001st prime number?

    euler::Prime prime;
    for (std::uint64_t count = 1; count < 10001; ++count) {
        prime.advance();
    }

    // Solution: 104743
    return prime.current();
}

#ifndef EULER_TEST
int main() {
    euler::Timer timer("problem 007");
    std::cout << solve() << '\n';
    return 0;
}
#endif
