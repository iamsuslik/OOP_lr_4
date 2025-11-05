#pragma once
#include "figure.h"
#include <iostream>
#include <memory>
#include <cmath>

template <Number T>
class Romb : public Figure<T> {
    std::unique_ptr<Point<T>> a;
    std::unique_ptr<Point<T>> b;
    std::unique_ptr<Point<T>> c;
    std::unique_ptr<Point<T>> d;

public:
    Romb() = default;

    Romb(const Point<T>& _a, const Point<T>& _b,
            const Point<T>& _c, const Point<T>& _d)
    {
        a = std::make_unique<Point<T>>(_a);
        b = std::make_unique<Point<T>>(_b);
        c = std::make_unique<Point<T>>(_c);
        d = std::make_unique<Point<T>>(_d);
    }

    double area() const override
    {
        double d1 = std::hypot(c->x - a->x, c->y - a->y);
        double d2 = std::hypot(d->x - b->x, d->y - b->y);
        return (d1 * d2) / 2.0;
    }

    Point<T> center() const override
    {
        T cx = (a->x + c->x) / 2;
        T cy = (a->y + c->y) / 2;
        return Point<T>(cx, cy);
    }

    void print(std::ostream &os) const override
    {
        os << "Romb: A" << *a << " B" << *b << " C" << *c << " D" << *d;
    }

    friend std::ostream &operator<<(std::ostream &os, const Romb<T> &r)
    {
        r.print(os);
        return os;
    }
};
