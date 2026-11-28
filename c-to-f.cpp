#include <iostream>

int main() {
    double celsius;

    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    double fahrenheit = celsius * 9.0 / 5.0 + 32;

    std::cout << celsius << "°C = " << fahrenheit << "°F" << std::endl;
    return 0;
}