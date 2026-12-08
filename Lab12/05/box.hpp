#include <iostream>

class box {
    private:
        double lenght;
        double width;
        double height;
        static int count;

    public:
        box(double l, double w, double h):
            lenght(l), width(w), height(h){}
        
        double Volume() const {
            return lenght * width * height;
        }

        double allSurface() const {
            return 2 * (lenght * width + width * height + lenght * height);
        }

        void printAddresses() const {
            std::cout << "lenght: " << &lenght << std::endl;
            std::cout << "width:  " << &width << std::endl;
            std::cout << "height: " << &height << std::endl;
            std::cout << "count:  " << &count << std::endl;
        }
};