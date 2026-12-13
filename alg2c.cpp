#include <iostream>
#include <fstream>
#include <vector>
#include <climits>

// This time, have set array
int main() {
    int arr[] = {94, 13, 94, 90, 3, 84, 45, 41, 5, 10, 74, 26, 26, 34, 60, 66, 49, 55, 69, 95, 9, 65, 19, 25, 55 };

    // The index in the array is the number, the actual value is the number of times it appears in the array
    std::vector<int> sorted_array = {};
    for (int i : arr) {
        if (sorted_array.size() < (size_t) i + 1) sorted_array.resize(i + 1);
        sorted_array[i] += 1;
    }

    for (size_t i = 0; i < sorted_array.size(); i++) {
        for (int j = 0; j < sorted_array[i]; j++) {
            std::cout << i << ' ';
        }
    }

    return 0;
}