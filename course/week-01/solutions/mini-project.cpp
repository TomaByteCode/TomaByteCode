#include <iomanip>
#include <iostream>

int main() {
    double bill;
    double tipPercent;
    int people;

    std::cout << "Bill amount: ";
    std::cin >> bill;
    std::cout << "Tip percent: ";
    std::cin >> tipPercent;
    std::cout << "Number of people: ";
    std::cin >> people;

    double tip = bill * tipPercent / 100.0;
    double total = bill + tip;
    double each = total / people;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "\nTip: " << tip << "\n";
    std::cout << "Total: " << total << "\n";
    std::cout << "Each person pays: " << each << "\n";
    return 0;
}
