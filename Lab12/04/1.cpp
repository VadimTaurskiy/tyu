#include <iostream>
#include "box.hpp"

int box::count = 0;
box staticBox(10, 8, 5);

int main() {
    box stackBox(5, 7, 12);
    box *heapBox = new box(3, 4, 6);

    std::cout << "Static memory object:" << std::endl;
    staticBox.printAddresses();

    std::cout << "Stack object:" << std::endl;
    stackBox.printAddresses();

    std::cout << "Heap object:" << std::endl;
    heapBox->printAddresses();

    delete heapBox;
    return 0;
}