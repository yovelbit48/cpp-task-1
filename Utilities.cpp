#include "Utilities.hpp"
#include "Point.hpp"
#include "Circle.hpp"
#include <limits>
#include <span>
#include <cstddef> 

namespace Utils {

// מציאת הנקודה הקרובה ביותר לראשית הצירים
Geometry::Point findClosestToOrigin(const Geometry::Point* points, int size) {
    Geometry::Point origin{0.0, 0.0};
    
    if (size <= 0) {
        return origin;
    }

    std::span<const Geometry::Point> pointsSpan(points, static_cast<std::size_t>(size));
    
    Geometry::Point closestPoint = pointsSpan[0];
    double minDistance = std::numeric_limits<double>::max();

    for (const auto& point : pointsSpan) {
        double currentDistance = Geometry::distance(point, origin);
        if (currentDistance < minDistance) {
            minDistance = currentDistance;
            closestPoint = point;
        }
    }

    return closestPoint;
}

// יצירת מעגל
Geometry::Circle createCircle(double centerX, double centerY, double radius) { // NOLINT
    return Geometry::Circle{Geometry::Point{centerX, centerY}, radius};
}

// חישוב ממוצע של מערך
double calculateAverage(const double* arr, int size) {
    if (size <= 0) {
        return 0.0;
    }

    std::span<const double> arrSpan(arr, static_cast<std::size_t>(size));
    
    double sum = 0.0;
    for (const double value : arrSpan) {
        sum += value;
    }

    return sum / size;
}

} // namespace Utils