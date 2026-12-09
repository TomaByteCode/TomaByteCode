#include <iostream>
#include <string>

int main() {
    std::string name;
    int age;

    std::cout << "Name: ";
    std::cin >> name;
    std::cout << "Age: ";
    std::cin >> age;

    std::cout << "Hello, " << name << "! Next year you will be " << age + 1 << ".\n";
    return 0;
}
