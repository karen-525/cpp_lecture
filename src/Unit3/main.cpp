#include <iostream>

int main() {
    for (int x = 1; x < 101; x++) {
        for (int y = 1; y < 101; y++) {
            if (548 - 12 * (x + 4) + (2 - 7 * y) == 0) {
                std::cout << x << " " << y << "\n";
                break;
            };
        }
    }

    return 0;
}