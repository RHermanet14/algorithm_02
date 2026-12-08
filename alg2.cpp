#include <iostream>
#include <fstream>

int main() {
    std::ifstream file("input.txt");
    int temp;
    
    while (file >> temp) {
        std::cout << temp << '\n';
    }
    
    file.close();

    return 0;
}