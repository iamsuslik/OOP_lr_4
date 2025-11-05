#pragma once
#include <iostream>
#include <concepts>
#include <memory>
#include <assert.h>
#include <cmath>

template <typename T>
concept Number = std::is_default_constructible<T>::value &&
    ( std::integral<T> || std::floating_point<T> );

template <Number T>
class Point {
public:
    T x{};
    T y{};

    Point() = default;
    Point(T _x, T _y) : x(_x), y(_y) {}

    friend std::ostream &operator<<(std::ostream &os, const Point<T> &p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }
};

template <Number T>
class Figure {
public:
    virtual double area() const = 0;
    virtual Point<T> center() const = 0;
    virtual void print(std::ostream &os) const = 0;
    virtual ~Figure() = default;
};
