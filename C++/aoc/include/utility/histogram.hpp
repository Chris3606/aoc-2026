#pragma once

#include <ranges>
#include <unordered_map>

namespace aoc
{
    template <std::ranges::input_range R>
    auto GetHistogram(R&& values)
    {
        std::unordered_map<std::ranges::range_value_t<R>, int> counts;

        // Values default-initialized to 0 on operator[]
        for (const auto& i : std::forward<R>(values))
            counts[i]++;

        return counts;
    }
}  // namespace aoc
