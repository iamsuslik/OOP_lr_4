#pragma once
#include "figure.h"
#include <iostream>
#include <memory>
#include <cmath>

template <Number T>
class Trapezia : public Figure<T> {
    std::unique_ptr<Point<T>> a;
    std::unique_ptr<Point<T>> b;
    std::unique_ptr<Point<T>> c;
    std::unique_ptr<Point<T>> d;

public:
    Trapezia() = default;

    Trapezia(const Point<T>& _a, const Point<T>& _b,
              const Point<T>& _c, const Point<T>& _d)
    {
        a = std::make_unique<Point<T>>(_a);
        b = std::make_unique<Point<T>>(_b);
        c = std::make_unique<Point<T>>(_c);
        d = std::make_unique<Point<T>>(_d);
    }

    double area() const override
    {
        double h = std::abs(a->y - c->y);
        double base1 = std::abs(b->x - a->x);
        double base2 = std::abs(d->x - c->x);
        return (base1 + base2) * h / 2.0;
    }

    Point<T> center() const override
    {
        T cx = (a->x + b->x + c->x + d->x) / 4;
        T cy = (a->y + b->y + c->y + d->y) / 4;
        return Point<T>(cx, cy);
    }

    void print(std::ostream &os) const override
    {
        os << "Trapezia: A" << *a << " B" << *b << " C" << *c << " D" << *d;
    }

    friend std::ostream &operator<<(std::ostream &os, const Trapezia<T> &t)
    {
        t.print(os);
        return os;
    }
};
