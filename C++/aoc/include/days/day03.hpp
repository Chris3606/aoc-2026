#pragma once

#include "day.hpp"
#include "utility/grid/vector_grid_view.hpp"

namespace aoc
{
    class Day03 : public Day<VectorGridView<char>, int>
    {
        public:
            Day03();

        protected:
            InputType ParseInput(std::istream& input_file) final;
            Solution1Type Part1(const InputType& input) final;
            Solution2Type Part2(const InputType& input) final;
    };
}  // namespace aoc