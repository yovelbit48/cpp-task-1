#include "Point.hpp"
#include <cmath>
#include <iostream>

namespace Geometry {

double distance(Point point1, Point point2) {
    // חישוב המרחק באמצעות הנוסחה הגיאומטרית
    double deltaX = point2.x - point1.x;
    double deltaY = point2.y - point1.y;
    return std::sqrt(std::pow(deltaX, 2) + std::pow(deltaY, 2));
}

void printPoint(Point point) {
    std::cout << "(" << point.x << "," << point.y << ")";
}

} // namespace Geometry