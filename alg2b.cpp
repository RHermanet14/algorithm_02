#include <iostream>
#include <fstream>
#include <vector>
#include <climits>

int main(int argc, char* argv[]) {
    std::vector<int> arr;

    std::ifstream file("input.txt");
    int temp;
    int max_value = -1, min_value = INT_MAX;
    while(file >> temp) {
        arr.push_back(temp);
        if (temp > max_value) max_value = temp; // find largest value
        if (temp < min_value) min_value = temp; // find smallest value
    }
    file.close();

    int value_range = (max_value - min_value) == 0 ? 1 : max_value - min_value;

    // The index in the array is the number, the actual value is the number of times it appears in the array
    std::vector<int> sorted_array(value_range + 1, 0);
    for (int i : arr) {
        sorted_array[i - min_value] += 1; // Shift values left to match value_range
    }

    for (int i = 0; i < value_range + 1; i++) {
        for (int j = 0; j < sorted_array[i]; j++) {
            std::cout << i + min_value << ' '; // Shift it back
        }
    }

    return 0;
}