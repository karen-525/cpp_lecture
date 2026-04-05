#include <iostream>

int max(int num1, int num2, int num3) {
    if (num1 >= num2 && num1 >= num3) {
        return num1;
    } else if (num2 >= num3 && num2 >= num1) {
        return num2;
    }
    return num3;
}
int main() {
    int x, y, z;
    std::cout << "xの数値\n";
    std::cin >> x;
    std::cout << "yの数値\n";
    std::cin >> y;
    std::cout << "zの数値\n";
    std::cin >> z;
    std::cout << max(x, y, z) << "\n";
}