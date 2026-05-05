#include "euler.hpp"

std::uint64_t solve() {
    // Problem: Sum the even-valued Fibonacci terms whose values do not exceed four million.
    const std::uint64_t limit = 4000000;

    euler::Fibonacci fibonacci;
    std::uint64_t sum = 0;

    while (fibonacci.current() <= limit) {
        if (euler::is_even(fibonacci.current())) {
            sum += fibonacci.current();
        }

        fibonacci.advance();
    }

    // Solution: 4613732
    return sum;
}

#ifndef EULER_TEST
int main() {
    euler::Timer timer("problem 002");
    std::cout << solve() << '\n';
    return 0;
}
#endif
