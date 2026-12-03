#include "utility/parsing.hpp"

namespace aoc
{
    VectorGridView<char> ParseCharGrid(std::istream& input_file)
    {
        std::vector<char> data;
        std::string line;
        size_t width = 0;
        while (std::getline(input_file, line))
        {
            if (line.empty())
                break;

            if (width == 0)
                width = line.size();
            else if (line.size() != width)
                throw std::invalid_argument("Grid rows have different widths.");
            data.append_range(line);
        }

        if (width == 0)
            throw std::invalid_argument("Grid is empty.");

        return {std::move(data), width};
    }
}  // namespace aoc