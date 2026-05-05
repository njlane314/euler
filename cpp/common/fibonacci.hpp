#pragma once

#include <cstdint>

namespace euler {

class Fibonacci {
public:
    constexpr Fibonacci(std::uint64_t previous = 1, std::uint64_t current = 2)
        : previous_(previous), current_(current) {}

    constexpr std::uint64_t current() const {
        return current_;
    }

    constexpr std::uint64_t advance() {
        const std::uint64_t next = previous_ + current_;
        previous_ = current_;
        current_ = next;
        return current_;
    }

private:
    std::uint64_t previous_;
    std::uint64_t current_;
};

}  // namespace euler
