#include <iostream>

int main() {
    float V, V1, V2, t, t1, t2;

    std::cout << "Enter V1:" << std::endl;
    std::cin >> V1;

    std::cout << "Enter t1:" << std::endl;
    std::cin >> t1;

    std::cout << "Enter V2:" << std::endl;
    std::cin >> V2;

    std::cout << "Enter t2:" << std::endl;
    std::cin >> t2;

    V = V1 + V2;
    t = (V1 * t1 + V2 * t2) / (V1 + V2);

    std::cout << "V = " << V << " t = " << t;
}
