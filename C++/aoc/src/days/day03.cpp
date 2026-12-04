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

    Day03::Solution2Type Day03::Part2(const InputType& input)
    {
        int num_squares = 0;
        for (size_t y = 0; y < input.height(); y++)
        {
            for (size_t x = 0; x < input.width(); x++)
            {
                Point p{static_cast<int>(x), static_cast<int>(y)};
                if (input[p] != '#')
                    continue;

                // Found a tree; find ALL trees below and right of it; these could be second-points for squares.
                for (size_t yy = y; yy < input.height(); yy++)
                {
                    for (size_t xx = x + 1; xx < input.width(); xx++)
                    {
                        if (input[xx, yy] != '#')
                            continue;

                        int dx = xx - x;
                        int dy = yy - y;

                        bool square = true;
                        std::array<Point, 2> other_points{Point{-dy, dx}, Point(-dx, -dy)};

                        Point cur_pos{static_cast<int>(xx), static_cast<int>(yy)};
                        for (auto& delta : other_points)
                        {
                            Point next{cur_pos.x() + delta.x(), cur_pos.y() + delta.y()};
                            if (next.x() < 0 || static_cast<size_t>(next.x()) >= input.width() || next.y() < 0 ||
                                static_cast<size_t>(next.y()) >= input.height())
                            {
                                square = false;
                                break;
                            }

                            if (input[next] != '#')
                            {
                                square = false;
                                break;
                            }

                            cur_pos = next;
                        }
                        if (square)
                            num_squares++;
                        // if (input[xx, y] == '#' && input[x, y + (xx - x)] == '#' && input[xx, y + (xx - x)] ==
                        // '#')
                        //     ++num_squares;
                    }
                }
            }
        }

        return num_squares;
    }
}  // namespace aoc
