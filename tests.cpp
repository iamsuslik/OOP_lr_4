#include <gtest/gtest.h>
#include "trapezia.h"
#include "romb.h"
#include "pentagon.h"

TEST(FigureTest, TrapeziaArea) {
    Trapezia<double> t(
        Point<double>(0,0),
        Point<double>(4,0),
        Point<double>(3,2),
        Point<double>(1,2)
    );
    EXPECT_DOUBLE_EQ(t.area(), 6.0);
}

TEST(FigureTest, TrapeziaCenter) {
    Trapezia<double> t(
        Point<double>(0,0),
        Point<double>(4,0),
        Point<double>(3,2),
        Point<double>(1,2)
    );
    Point<double> c = t.center();
    EXPECT_DOUBLE_EQ(c.x, 2.0);
    EXPECT_DOUBLE_EQ(c.y, 1.0);
}

TEST(FigureTest, RombArea) {
    Romb<double> r(
        Point<double>(0,0),
        Point<double>(2,2),
        Point<double>(4,0),
        Point<double>(2,-2)
    );
    EXPECT_DOUBLE_EQ(r.area(), 8.0);
}

TEST(FigureTest, RombCenter) {
    Romb<double> r(
        Point<double>(0,0),
        Point<double>(2,2),
        Point<double>(4,0),
        Point<double>(2,-2)
    );
    Point<double> c = r.center();
    EXPECT_DOUBLE_EQ(c.x, 2.0);
    EXPECT_DOUBLE_EQ(c.y, 0.0);
}
