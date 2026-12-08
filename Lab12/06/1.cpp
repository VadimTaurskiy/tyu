#include <iostream>
#include "rational.hpp"

int main() {
    rational a;
    rational b = 3;
    rational r(-2, 3);
    rational t = r;

    std::cout << "a = ";
    a.print();

    std::cout << "b = ";
    b.print();

    std::cout << "r = ";
    r.print();

    std::cout << "t = ";
    t.print();

    return 0;
}
