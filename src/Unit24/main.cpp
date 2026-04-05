#include <fstream>
#include <iostream>
int main() {
    std::ofstream file;
    file.open("src/Unit1/test.txt");
    file << "hello" << std::endl;
    file.close();
}