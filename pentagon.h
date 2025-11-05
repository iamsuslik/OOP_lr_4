#pragma once
#include "figure.h"
#include <iostream>
#include <memory>
#include <cmath>

template <Number T>
class Pentagon : public Figure<T> {
    std::unique_ptr<Point<T>> p1;
    std::unique_ptr<Point<T>> p2;
    std::unique_ptr<Point<T>> p3;
    std::unique_ptr<Point<T>> p4;
    std::unique_ptr<Point<T>> p5;

public:
    Pentagon() = default;

    Pentagon(const Point<T>& _p1, const Point<T>& _p2,
             const Point<T>& _p3, const Point<T>& _p4,
             const Point<T>& _p5)
    {
        p1 = std::make_unique<Point<T>>(_p1);
        p2 = std::make_unique<Point<T>>(_p2);
        p3 = std::make_unique<Point<T>>(_p3);
        p4 = std::make_unique<Point<T>>(_p4);
        p5 = std::make_unique<Point<T>>(_p5);
    }

    double area() const override
    {
        double sum = (p1->x * p2->y + p2->x * p3->y + p3->x * p4->y + p4->x * p5->y + p5->x * p1->y)
                   - (p2->x * p1->y + p3->x * p2->y + p4->x * p3->y + p5->x * p4->y + p1->x * p5->y);
        return std::abs(sum) / 2.0;
    }

    Point<T> center() const override
    {
        T cx = (p1->x + p2->x + p3->x + p4->x + p5->x) / 5;
        T cy = (p1->y + p2->y + p3->y + p4->y + p5->y) / 5;
        return Point<T>(cx, cy);
    }

    void print(std::ostream &os) const override
    {
        os << "Pentagon: " << *p1 << " " << *p2 << " " << *p3 << " " << *p4 << " " << *p5;
    }

    friend std::ostream &operator<<(std::ostream &os, const Pentagon<T> &p)
    {
        p.print(os);
        return os;
    }
};
