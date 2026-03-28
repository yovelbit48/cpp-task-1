#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "Point.hpp"
#include "Circle.hpp"
#include "Utilities.hpp"
#include <cmath>

using namespace Geometry;
using namespace Utils;

// --- בדיקות לפונקציה distance ---
TEST_CASE("1. Testing distance - positive coordinates") {
    Point p1{0, 0};
    Point p2{3, 4};
    CHECK(distance(p1, p2) == 5.0);
}

TEST_CASE("2. Testing distance - same point") {
    Point p1{5, -2};
    CHECK(distance(p1, p1) == 0.0);
}

TEST_CASE("3. Testing distance - negative coordinates") {
    Point p1{-1, -1};
    Point p2{-4, -5};
    CHECK(distance(p1, p2) == 5.0);
}

// --- בדיקות לפונקציה calculateArea ---
TEST_CASE("4. Testing calculateArea - standard radius") {
    Circle c{{0, 0}, 2.0};
    CHECK(calculateArea(c) == doctest::Approx(M_PI * 4.0));
}

TEST_CASE("5. Testing calculateArea - zero radius") {
    Circle c{{5, 5}, 0.0};
    CHECK(calculateArea(c) == 0.0);
}

// --- בדיקות לפונקציה calculateCircumference ---
TEST_CASE("6. Testing calculateCircumference - standard radius") {
    Circle c{{0, 0}, 3.0};
    CHECK(calculateCircumference(c) == doctest::Approx(2 * M_PI * 3.0));
}

TEST_CASE("7. Testing calculateCircumference - zero radius") {
    Circle c{{-2, 1}, 0.0};
    CHECK(calculateCircumference(c) == 0.0);
}

// --- בדיקות לפונקציה isPointInside ---
TEST_CASE("8. Testing isPointInside - strictly inside") {
    Circle c{{0, 0}, 5.0};
    Point p{2, 2};
    CHECK(isPointInside(c, p) == true);
}

TEST_CASE("9. Testing isPointInside - on the boundary") {
    Circle c{{0, 0}, 5.0};
    Point p{5, 0};
    CHECK(isPointInside(c, p) == true);
}

TEST_CASE("10. Testing isPointInside - outside") {
    Circle c{{0, 0}, 5.0};
    Point p{6, 6};
    CHECK(isPointInside(c, p) == false);
}

// --- בדיקות לפונקציה calculateAverage ---
TEST_CASE("11. Testing calculateAverage - positive numbers") {
    double arr[] = {2.0, 4.0, 6.0};
    CHECK(calculateAverage(arr, 3) == 4.0);
}

// --- בדיקות לפונקציה calculateAverage ---
TEST_CASE("12. Testing calculateAverage - with negative numbers") {
    double arr[] = {-5.0, 5.0, 10.0, -10.0};
    CHECK(calculateAverage(arr, 4) == 0.0);
}

TEST_CASE("13. Testing calculateAverage - zero size array") {
    double arr[] = {1.0};
    CHECK(calculateAverage(arr, 0) == 0.0);
}

// --- בדיקות לפונקציה findClosestToOrigin ---
TEST_CASE("14. Testing findClosestToOrigin - standard case") {
    Point points[] = {{10, 10}, {3, 4}, {5, 5}};
    Point closest = findClosestToOrigin(points, 3);
    CHECK(closest.x == 3);
    CHECK(closest.y == 4);
}

TEST_CASE("15. Testing findClosestToOrigin - with negative coordinates") {
    Point points[] = {{-1, -1}, {-5, 2}, {3, -4}};
    Point closest = findClosestToOrigin(points, 3);
    CHECK(closest.x == -1);
    CHECK(closest.y == -1);
}

TEST_CASE("16. Testing findClosestToOrigin - origin itself is in array") {
    Point points[] = {{2, 2}, {0, 0}, {5, 5}};
    Point closest = findClosestToOrigin(points, 3);
    CHECK(closest.x == 0);
    CHECK(closest.y == 0);
}

// --- בדיקות לפונקציה createCircle ---
TEST_CASE("17. Testing createCircle - standard parameters") {
    Circle c = createCircle(2.0, 3.0, 4.5); 
    CHECK(c.center.x == 2.0);
    CHECK(c.center.y == 3.0);
    CHECK(c.radius == 4.5);
}

TEST_CASE("18. Testing createCircle - negative coordinates and small radius") {
    Circle c = createCircle(-5.0, -5.0, 0.1);
    CHECK(c.center.x == -5.0);
    CHECK(c.center.y == -5.0);
    CHECK(c.radius == 0.1);
}

// --- בדיקות לפונקציות הדפסה ---
TEST_CASE("19. Testing printPoint - execution without crash") {
    Point p{1.5, -2.5};
    printPoint(p); 
    CHECK(true); 
}

TEST_CASE("20. Testing printCircle - execution without crash") {
    Circle c{{1, 1}, 5.0};
    printCircle(c);
    CHECK(true); 
}