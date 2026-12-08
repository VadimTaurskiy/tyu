#include <iostream>
#include "box.hpp"

int main() {
	box *a = new box(10,8,5);
    box *b = new box(5,7,12);

    if(a->Volume() > b-> Volume()){
        std::cout << "box A greater than box B" << std::endl;
    } else{
        std::cout << "box B greater than box A" << std::endl;

    }

    std::cout << "summary surface = " << (a ->allSurface() + b ->allSurface()) << std::endl;
    delete a;
    delete b;
    return 0;
}