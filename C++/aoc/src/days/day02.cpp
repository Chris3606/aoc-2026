#include "days/day02.hpp"

#include <algorithm>
#include <array>
#include <istream>
#include <stdexcept>
#include <unordered_map>

#include "day.hpp"
#include "utility/histogram.hpp"
#include "utility/math_helpers.hpp"

namespace aoc
{
    std::size_t Day02::GetMapIndex(char pos) const
    {
        const auto* elem_it = std::ranges::find(m_map, pos);
        if (elem_it == std::end(m_map))
            throw std::invalid_argument("Position not valid.");
        return std::distance(std::begin(m_map), elem_it);
    }

    long Day02::DistanceBetweenIndexes(long idx1, long idx2) const
    {
        return (idx2 > idx1) ? idx2 - idx1 : std::size(m_map) - (idx1 - idx2);
    }

    long Day02::DistanceBetween(char pos1, char pos2) const
    {
        std::size_t index = GetMapIndex(pos1);
        std::size_t index2 = GetMapIndex(pos2);

        return DistanceBetweenIndexes(index, index2);
    }

    Day02::Day02() : Day(2)
    {
    }

    Day02::InputType Day02::ParseInput([[maybe_unused]] std::istream& input_file)
    {
        std::string program;
        input_file >> program;

        return program;
    }

    Day02::Solution1Type Day02::Part1(const InputType& input)
    {
        char cur_pos = 'r';
        int total_dist = 0;
        for (const auto& instr : input)
        {
            total_dist += DistanceBetween(cur_pos, instr);
            cur_pos = instr;
        }
        return total_dist;
    }

    Day02::Solution2Type Day02::Part2(const InputType& input)
    {
        auto hist = GetHistogram(input);

        std::string current_str;

        char cur_pos = 'r';
        while (!hist.empty())
        {
            int i = GetMapIndex(cur_pos);
            while (!hist.contains(cur_pos))
            {
                i = EuclideanMod(i - 1, (int)m_map.size());
                cur_pos = m_map[i];
            }

            current_str.append(hist[cur_pos], cur_pos);
            hist.erase(cur_pos);
        }

        return Part1(current_str);
    }
}  // namespace aoc
