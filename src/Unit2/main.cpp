#include <iostream>

int main() {
    int num;
    std::cout << "2以上1000以下の数字を入力してください\n";
    std::cin >> num;
    int i = 2;
    while (num % i) {
        i++;
    }
    if (i == num) {
        std::cout << "素数です\n";
    } else {
        std::cout << "素数ではありません\n";
    }

    return 0;
}