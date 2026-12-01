#pragma once
#include <cstdint>

namespace aoc
{
    enum class Direction : std::uint8_t
    {
        Up,
        UpRight,
        Right,
        DownRight,
        Down,
        DownLeft,
        Left,
        UpLeft,
        None,
    };

}  // namespace aoc