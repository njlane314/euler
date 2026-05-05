#pragma once

namespace euler {

template <typename T>
constexpr T square(T value) {
    return value * value;
}

template <typename T>
constexpr bool is_odd(T value) {
    return value % 2 != 0;
}

template <typename T>
constexpr bool is_even(T value) {
    return value % 2 == 0;
}

template <typename T>
constexpr bool is_multiple_of(T divisor, T value) {
    return value % divisor == 0;
}

}  // namespace euler
