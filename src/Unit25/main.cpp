#include <iostream>
#include <fstream>
int main() {
std::ofstream file1, file2;
file1.open("path_test/test1.txt");
file2.open("絶対パス/test2.txt");
file1 << "hello" << std::endl;
file2 << "hello" << std::endl;
file1.close();
file2.close();
}