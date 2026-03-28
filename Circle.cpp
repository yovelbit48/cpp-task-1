#include "Circle.hpp"
#include "Point.hpp" 
#include <cmath>
#include <iostream>

namespace Geometry {

double calculateArea(const Circle& circle) {
    // שטח מעגל: פאי כפול רדיוס בריבוע
    return M_PI * std::pow(circle.radius, 2);
}

double calculateCircumference(const Circle& circle) {
    // הגדרת קבוע למניעת שגיאה
    constexpr double Multiplier = 2.0;
    return Multiplier * M_PI * circle.radius;
}

bool isPointInside(const Circle& circle, const Point& point) {
    // נקודה בתוך המעגל (או על השפה שלו) אם המרחק מהמרכז קטן או שווה לרדיוס
    return distance(circle.center, point) <= circle.radius;
}

void printCircle(const Circle& circle) {
    std::cout << "Circle: center=";
    printPoint(circle.center);
    std::cout << ", radius=" << circle.radius;
}

} // namespace Geometry