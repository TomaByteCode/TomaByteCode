#include <iostream>

int main() {
    double celsius;

    std::cout << "Celsius: ";
    std::cin >> celsius;

    double fahrenheit = celsius * 9.0 / 5.0 + 32.0;

    std::cout << celsius << " C = " << fahrenheit << " F\n";
    return 0;
}
