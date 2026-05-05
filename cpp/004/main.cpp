#include "euler.hpp"

namespace {

std::uint64_t reverse_number(std::uint64_t x) {
    std::uint64_t reversed = 0;
    while (x > 0) {
        const int digit = x % 10;
        reversed = reversed * 10 + digit;
        x /= 10;
    }

    return reversed;
}

bool is_palindrome(std::uint64_t x) {
    return x == reverse_number(x);
}

}  // namespace

std::uint64_t solve() {
    // Problem: Find the largest palindrome made from the product of two 3-digit numbers.

    std::uint64_t largest = 0;

    for (std::uint64_t a = 100; a < 1000; ++a) {
        for (std::uint64_t b = 100; b < 1000; ++b) {
            const std::uint64_t number = a * b;
            if (is_palindrome(number) && number > largest) {
                largest = number;
            }
        }
    }

    // Solution: 906609
    return largest;
}

#ifndef EULER_TEST
int main() {
    euler::Timer timer("problem 004");
    std::cout << solve() << '\n';
    return 0;
}
#endif
