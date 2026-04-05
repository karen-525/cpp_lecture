#include <fstream>
#include <iostream>
int main() {
    std::ifstream file;
    file.open("test.txt"); // std::ifstream では std::ios::in が指定されている
    while (!file.eof()) {
        std::string str;
        // 一行読み込む
        std::getline(file, str);
        std::cout << str << std::endl;
    }
}