#include <array>
#include <iostream>

void swap(int a, int b) {
    int tmp = a;
    a = b;
    b = tmp;
}

int main() {
    int a, b;
    int x, y;
    int arr[3], arr2[3];
    int num1 = 0, num2 = 0; // eat, biteの値

    std::cout << "値を入力してください\n";
    std::cin >> a; // ここでa入力
    std::cout << "*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n";

    std::cout << "値を入力してください\n";
    std::cin >> b; // ここでb入力
    std::cout << "*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n*\n";

    swap(a, x);

    arr[0] = x / 100;
    arr[1] = (x % 100) / 10;
    arr[2] = x % 10;

    while (x != y) {
        std::cout << "予想値を入力してください\n";
        std::cin >> y;
        arr2[0] = y / 100;
        arr2[1] = (y % 100) / 10;
        arr2[2] = y % 10;

        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                if (arr[j] == arr2[k] && j != k) {
                    num2++;
                }
                if (arr[j] == arr2[k] && j == k) {
                    num1++;
                }
            }
        }
        std::cout << num1 << "eat" << num2 << "bite\n";
        num1 = 0;
        num2 = 0;
    }

    return 0;
}
