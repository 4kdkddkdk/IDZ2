#include <iostream>
#include <fstream>
int main() {
    std::ifstream file("in2.dat");
    float a, a2, a4, a6;
    file >> a;

    file.close();

    a2 = a * a;
    a4 = a2 * a2;
    a6 = a4 * a2;

    std::cout << "a = " << a << std::endl << "a ^ 6 = " << a6;
}

