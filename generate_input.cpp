#include <iostream>
#include <fstream>

int main(int argc, char* argv[]) {

    // initliazed in one go instead of initializing then checking
    int min_value = argc > 1 ? std::stoi(argv[1]) : 0;
    int max_value = argc > 2 ? std::stoi(argv[2]) : 100;
    int num_values = argc > 3 && std::stoi(argv[3]) > 0 ? std::stoi(argv[3]) : 25;

    // Prevent out of bounds range
    if (min_value > max_value) {
        int temp = max_value;
        max_value = min_value;
        min_value = temp;
    }

    srand(time(0));
    std::ofstream file("input.txt");

    for (int i = 0; i < num_values; i++) {
        file << (rand() % (max_value - min_value + 1)) + min_value << ' ';
    }

    file.close();

    return 0;
}