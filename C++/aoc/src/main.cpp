#include <array>
#include <cstddef>
#include <exception>
#include <iostream>
#include <memory>
#include <string>

#include "day.hpp"
#include "days/day00.hpp"
// #include "days/day01.hpp"
// #include "days/day02.hpp"
// #include "days/day03.hpp"
// #include "days/day04.hpp"
// #include "days/day05.hpp"
// #include "days/day06.hpp"
// #include "days/day07.hpp"
// #include "days/day08.hpp"
// #include "days/day09.hpp"
// #include "days/day10.hpp"
// #include "days/day11.hpp"
// #include "days/day12.hpp"

namespace
{
    auto CreateDays()
    {
        return std::to_array<std::unique_ptr<aoc::DayBase>>({
            std::make_unique<aoc::Day00>(),
            // std::make_unique<aoc::Day01>(),
            // std::make_unique<aoc::Day02>(),
            // std::make_unique<aoc::Day03>(),
            // std::make_unique<aoc::Day04>(),
            // std::make_unique<aoc::Day05>(),
            // std::make_unique<aoc::Day06>(),
            // std::make_unique<aoc::Day07>(),
            // std::make_unique<aoc::Day08>(),
            // std::make_unique<aoc::Day09>(),
            // std::make_unique<aoc::Day10>(),
            // std::make_unique<aoc::Day11>(),
            // std::make_unique<aoc::Day12>(),
        });
    }
}  // namespace

int main(int argc, const char* argv[])
{
    if (argc < 2 || argc > 3 || (argc == 3 && std::string(argv[2]) != "-s"))
    {
        std::cerr << "Invalid usage: " << argv[0] << " <DAY> [-s]" << std::endl;
        return -1;
    }

    int day_num = 0;
    try
    {
        day_num = std::stoi(argv[1]);
    }
    catch (const std::exception& e)
    {
        std::cerr << "Usage error: Day given was not a valid integer." << std::endl;
        return -2;
    }

    const bool sample = argc == 3;

    try
    {
        const auto days = CreateDays();
        if (day_num < 0 || static_cast<std::size_t>(day_num) >= days.size())
        {
            std::cerr << "Usage error: Day given was not in accepted range." << std::endl;
            return -3;
        }

        days[day_num]->Solve(sample);
    }
    catch (const std::exception& e)
    {
        std::cerr << "Unhandled exception: " << e.what() << std::endl;
        return -4;
    }

    return 0;
}