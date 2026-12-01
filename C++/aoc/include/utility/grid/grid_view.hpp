#pragma once
#include <cstddef>

#include "utility/grid/point.hpp"

namespace aoc
{
    template <typename T>
    class IGridView
    {
        public:
            virtual ~IGridView() = default;

            [[nodiscard]] virtual size_t size() const = 0;

            [[nodiscard]] virtual size_t width() const = 0;
            [[nodiscard]] virtual size_t height() const = 0;

            virtual T& operator[](size_t index) = 0;
            virtual const T& operator[](size_t index) const = 0;
            virtual T& operator[](int x, int y) = 0;
            virtual const T& operator[](int x, int y) const = 0;
            virtual T& operator[](const Point& point) = 0;
            virtual const T& operator[](const Point& point) const = 0;

        protected:
            // Copy/move are only for use by implementations, to avoid slicing
            IGridView() = default;
            IGridView(const IGridView&) = default;
            IGridView(IGridView&&) = default;
            IGridView& operator=(const IGridView&) = default;
            IGridView& operator=(IGridView&&) = default;
    };
}  // namespace aoc