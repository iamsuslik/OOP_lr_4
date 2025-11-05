#include <iostream>
#include <memory>
#include "array.h"
#include "trapezia.h"
#include "romb.h"
#include "pentagon.h"

int main() {
    using std::make_shared;
    using std::shared_ptr;

    Array<shared_ptr<Figure<double>>> figures{
        make_shared<Trapezia<double>>(
            Point<double>(0, 0), Point<double>(4, 0),
            Point<double>(3, 2), Point<double>(1, 2)
        ),
        make_shared<Romb<double>>(
            Point<double>(0, 0), Point<double>(2, 2),
            Point<double>(4, 0), Point<double>(2, -2)
        ),
        make_shared<Pentagon<double>>(
            Point<double>(0, 0), Point<double>(2, 1),
            Point<double>(3, 3), Point<double>(1.5, 4),
            Point<double>(-1, 2)
        )
    };

    std::cout << "=== Figures info ===" << std::endl;
    for (size_t i = 0; i < figures.size(); ++i) {
        figures[i]->print(std::cout);
        std::cout << std::endl;
        std::cout << "Center: " << figures[i]->center() << std::endl;
        std::cout << "Area: " << figures[i]->area() << std::endl;
        std::cout << "----------------------------------------------" << std::endl;
    }

    return 0;
}
