#include <iostream>
#include <string>
#include <algorithm>
int main() {
    std::string string1;
    std::cout << "Enter string1: ";
    std::cin >> string1;
    std::string string2;
    std::cout << "Enter string2: ";
    std::cin >> string2;
    std::sort(string1.begin(), string1.end());
    std::sort(string2.begin(), string2.end());
    if (string1 == string2) {
        std::cout << "Анаграми";
    } else {
        std::cout << "Не анаграми";

    }
    return 0;

}