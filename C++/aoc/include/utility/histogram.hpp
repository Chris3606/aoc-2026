#pragma once

#include <ranges>
#include <unordered_map>

template <typename T>
std::unordered_map<T, int> GetHistogram(std::ranges::input_range auto&& values)
{
    std::unordered_map<int, int> counts;

    // Values default-initialized to 0 on operator[]
    for (const auto& i : values)
        counts[i]++;

    return counts;
}