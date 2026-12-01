#include "days/day01.hpp"

#include <algorithm>
#include <iostream>
#include <istream>

#include "day.hpp"
#include "utility/histogram.hpp"
#include "utility/parsing.hpp"
#include "utility/print_helpers.hpp"

namespace aoc
{
    Day01::Day01() : Day(1)
    {
    }

    Day01::InputType Day01::ParseInput(std::istream& input_file)
    {
        return ParseLines<int>(input_file);
    }

    Day01::Solution1Type Day01::Part1(const InputType& input)
    {
        auto counts = GetHistogram<int>(input);

        std::vector<std::pair<int, int>> histogram(counts.begin(), counts.end());
        std::ranges::sort(histogram, std::ranges::greater{}, &std::pair<int, int>::second);

        return histogram[0].first * histogram[1].first * histogram[2].first;
    }

    Day01::Solution2Type Day01::Part2(const InputType& input)
    {
        auto counts = GetHistogram<int>(input);

        std::vector<std::pair<int, int>> histogram(counts.begin(), counts.end());
        std::ranges::sort(histogram, std::ranges::less{}, &std::pair<int, int>::second);

        return histogram[0].first * histogram[1].first * histogram[2].first;
    }
}  // namespace aoc
