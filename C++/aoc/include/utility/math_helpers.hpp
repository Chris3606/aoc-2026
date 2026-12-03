#pragma once
#include <concepts>

namespace aoc
{
    /**
     * @brief Returns n wrapped into the range [0, m), handling negative values correctly.
     *
     * Unlike the built-in % operator, this always returns a non-negative result,
     * making it suitable for wrap-around arithmetic (e.g. cycling through compass
     * directions or grid coordinates).
     *
     * @tparam T Any integral type.
     * @param n The value to wrap.
     * @param m The modulus. Must be positive.
     * @return The wrapped value in [0, m).
     */
    template <std::integral T>
    [[nodiscard]] constexpr T EuclideanMod(T n, T m) noexcept
    {
        return ((n % m) + m) % m;
    }
}  // namespace aoc