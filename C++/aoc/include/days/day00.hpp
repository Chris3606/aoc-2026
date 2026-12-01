#pragma once
#include <string>
#include <vector>

#include "day.hpp"

namespace aoc
{
    class Day00 : public Day<std::vector<int>, std::string>
    {
        public:
            Day00();

        protected:
            InputType ParseInput(std::istream& input_file) final;
            Solution1Type Part1(const InputType& input) final;
            Solution2Type Part2(const InputType& input) final;
    };
}  // namespace aoc