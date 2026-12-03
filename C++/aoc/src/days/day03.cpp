#include "days/day03.hpp"

#include <istream>
#include <stdexcept>

#include "day.hpp"
#include "utility/parsing.hpp"

namespace aoc
{
    Day03::Day03() : Day(3)
    {
    }

    Day03::InputType Day03::ParseInput(std::istream& input_file)
    {
        return ParseCharGrid(input_file);
    }

    Day03::Solution1Type Day03::Part1(const InputType& input)
    {
        int num_squares = 0;
        for (size_t y = 0; y < input.height(); y++)
        {
            for (size_t x = 0; x < input.width(); x++)
            {
                Point p{static_cast<int>(x), static_cast<int>(y)};
                if (input[p] != '#')
                    continue;

                // Found a tree; check for possible points on a line from it horizontally; they could form a
                // square.  If we see one, check the corresponding one on the y axis (equidistant, because square)
                for (size_t xx = x + 1; xx < input.width() && y + (xx - x) < input.height(); xx++)
                {
                    if (input[xx, y] == '#' && input[x, y + (xx - x)] == '#' && input[xx, y + (xx - x)] == '#')
                        ++num_squares;
                }
            }
        }

        return num_squares;
    }

    Day03::Solution2Type Day03::Part2([[maybe_unused]] const InputType& input)
    {
        return 0;
    }
}  // namespace aoc
