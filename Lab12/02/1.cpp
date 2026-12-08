#include <iostream>
#include "box.hpp"

int main() {
	box a(10, 8, 5);
	

    std::cout << "Объем: " << a.Volume() << std::endl;
    std::cout << "Площадь: " << a.allSurface() << std::endl;
    std::cout << sizeof(a) << std::endl;
	return 0;
}