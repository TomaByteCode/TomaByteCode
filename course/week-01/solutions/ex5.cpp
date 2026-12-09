#include <iostream>

int main() {
    int totalSeconds;

    std::cout << "Seconds: ";
    std::cin >> totalSeconds;

    int hours = totalSeconds / 3600;
    int remaining = totalSeconds % 3600;
    int minutes = remaining / 60;
    int seconds = remaining % 60;

    std::cout << hours << " hours, " << minutes << " minutes, " << seconds << " seconds\n";
    return 0;
}
