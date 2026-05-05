#pragma once

#include <cstdint>

namespace euler {

class Prime {
public:
    constexpr Prime() = default;

    constexpr std::uint64_t current() const {
        return current_;
    }

    std::uint64_t advance() {
        do {
            ++current_;
        } while (!is_prime(current_));

        return current_;
    }

    static constexpr bool is_prime(std::uint64_t value) {
        if (value < 2) {
            return false;
        }

        for (std::uint64_t divisor = 2; divisor * divisor <= value; ++divisor) {
            if (value % divisor == 0) {
                return false;
            }
        }

        return true;
    }

private:
    std::uint64_t current_ = 2;
};

}  // namespace euler
