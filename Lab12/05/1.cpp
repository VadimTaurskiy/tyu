#include <iostream>
#include "box.hpp"

int box::count = 0;

int main() {
    box *x = new box(10, 8, 5);
    box *y = new box(5, 7, 12);

    std::cout << "1. *x = *y" << std::endl;
    std::cout << "До:" << std::endl;
    std::cout << "x address = " << x << ", Volume = " << x->Volume() << std::endl;
    std::cout << "y address = " << y << ", Volume = " << y->Volume() << std::endl;

    *x = *y;

    std::cout << "После:" << std::endl;
    std::cout << "x address = " << x << ", Volume = " << x->Volume() << std::endl;
    std::cout << "y address = " << y << ", Volume = " << y->Volume() << std::endl;

    delete x;
    delete y;

    x = new box(10, 8, 5);
    y = new box(5, 7, 12);
    box *temp = x;

    std::cout << "2. x = y" << std::endl;
    std::cout << "До:" << std::endl;
    std::cout << "x address = " << x << ", Volume = " << x->Volume() << std::endl;
    std::cout << "y address = " << y << ", Volume = " << y->Volume() << std::endl;

    x = y;

    std::cout << "После:" << std::endl;
    std::cout << "x address = " << x << ", Volume = " << x->Volume() << std::endl;
    std::cout << "y address = " << y << ", Volume = " << y->Volume() << std::endl;

    delete temp;
    delete y;
    return 0;
}
