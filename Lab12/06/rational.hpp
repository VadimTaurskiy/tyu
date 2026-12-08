#include <iostream>

class rational {
    private:
        long long chis;
        unsigned long long znam;

    public:
        rational(long long c = 0, long long z = 1) {
            if (z < 0) {
                c = -c;
                z = -z;
            }
            if (z == 0) {
                z = 1;
            }
            chis = c;
            znam = static_cast<unsigned long long>(z);
        }

        rational(const rational& other) :
            chis(other.chis), znam(other.znam) {}

        void print() const {
            std::cout << chis << "/" << znam << std::endl;
        }
};
