#include <stdint.h>
#include <stdio.h>

uint64_t solve(void) {
    // Problem: Find the sum of all multiples of 3 or 5 below 1000.

    uint64_t sum = 0;

    for (uint64_t n = 1; n < 1000; ++n) {
        if (n % 3 == 0 || n % 5 == 0) {
            sum += n;
        }
    }

    // Solution: 233168
    return sum;
}

int main(void) {
    printf("%llu\n", (unsigned long long)solve());
    return 0;
}
