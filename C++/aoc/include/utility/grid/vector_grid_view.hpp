#pragma once
#include <stdexcept>
#include <utility>
#include <vector>

#include "utility/grid/grid_view.hpp"
#include "utility/grid/point.hpp"

namespace aoc
{
    template <typename T>
    class VectorGridView : public IGridView<T>
    {
        public:
            VectorGridView(size_t width, size_t height) : m_data(width * height), m_width(width), m_height(height) {};

            VectorGridView(std::vector<T>&& data, size_t width)
                : m_data(std::move(data)), m_width(width), m_height(m_data.size() / width)
            {
                if (m_data.size() % width != 0)
                    throw std::invalid_argument("Data size is not a multiple of width (aka contains incomplete rows).");
            };

            [[nodiscard]] size_t size() const override
            {
                return m_data.size();
            };

            [[nodiscard]] size_t width() const override
            {
                return m_width;
            };

            [[nodiscard]] size_t height() const override
            {
                return m_height;
            };

            T& operator[](size_t index) override
            {
                return m_data[index];
            };

            const T& operator[](size_t index) const override
            {
                return m_data[index];
            };

            T& operator[](int x, int y) override
            {
                return m_data[Point::to_index(x, y, m_width)];
            };

            const T& operator[](int x, int y) const override
            {
                return m_data[Point::to_index(x, y, m_width)];
            };

            T& operator[](const Point& point) override
            {
                return m_data[point.to_index(m_width)];
            };

            const T& operator[](const Point& point) const override
            {
                return m_data[point.to_index(m_width)];
            };

        private:
            std::vector<T> m_data;
            size_t m_width;
            size_t m_height;
    };
}  // namespace aoc