#pragma once

#include <chrono>
#include <iostream>

namespace euler {

class Timer {
public:
    explicit Timer(const char* label)
        : label_(label), start_(clock::now()) {}

    Timer(const Timer&) = delete;
    Timer& operator=(const Timer&) = delete;

    ~Timer() {
        const auto end = clock::now();
        const auto elapsed = std::chrono::duration<double, std::milli>(end - start_);
        std::cerr << label_ << ": " << elapsed.count() << " ms\n";
    }

private:
    using clock = std::chrono::steady_clock;

    const char* label_;
    clock::time_point start_;
};

}  // namespace euler
