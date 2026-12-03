#pragma once
#include <string>
#include <vector>

#include "day.hpp"

namespace aoc
{
    class Day02 : public Day<std::string, int>
    {
        public:
            Day02();

        protected:
            InputType ParseInput(std::istream& input_file) final;
            Solution1Type Part1(const InputType& input) final;
            Solution2Type Part2(const InputType& input) final;

        private:
            std::array<char, 6> m_map{'r', 'o', 'y', 'g', 'b', 'v'};

            std::size_t GetMapIndex(char pos) const;

            long DistanceBetweenIndexes(long idx1, long idx2) const;
            long DistanceBetween(char pos1, char pos2) const;
    };
}  // namespace aoc