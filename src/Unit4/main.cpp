#include <iostream>

int main() {
    double num;
    double a = 1;
    int i;
    std::cout << "年利を入力してください\n";
    std::cin >> num;
    for (i = 0; a < 2; i++) {
        a = a * (1 + num / 100);
    }
    std::cout << i << "年後" << "\n";
    return 0;
}