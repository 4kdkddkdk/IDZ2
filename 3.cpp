#include <iostream>
#include <fstream>
#include <cmath>

int main() {
    std::ifstream infile("in3.dat");
    float x, y, z;
    infile >> x >> y >> z;
    infile.close();
    std::cout << "x = " << x << std::endl << "y = " << y << std::endl << "z = " << z;

    float a = (1 + pow(sin(x + y),2)) / (2 + fabs(x - 2 * x / (1 + x * x * y * y)));;
    float b = pow(cos(atan(1 / z)), 2);

    std::ofstream outfile("out3.dat", std::ios_base::out);
    outfile << a << " " << b;
    outfile.close();
}
