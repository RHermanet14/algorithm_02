#include <iostream>
#include <fstream>
#include <vector>

int main(int argc, char* argv[]) {
    // Getting arguments here instead of in generate_input so the max value can be used
    int min_value = argc > 1 ? std::stoi(argv[1]) : 0;
    int max_value = argc > 2 ? std::stoi(argv[2]) : 100;
    int num_values = argc > 3 && std::stoi(argv[3]) > 0 ? std::stoi(argv[3]) : 25;
    
    if (min_value > max_value) {
        int temp = max_value;
        max_value = min_value;
        min_value = temp;
    }

    srand(time(0));
    // Create an array of random integers from min_value to max_value
    std::vector<int> arr(num_values);
    for (int i = 0; i < num_values; i++) {
        arr[i] = (rand() % (max_value - min_value + 1)) + min_value;
    }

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