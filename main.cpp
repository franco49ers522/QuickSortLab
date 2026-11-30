// Name: Jareth Franco
// Program: Quick Sort Lab
// Date: November 30, 2026
// Data: Integer vectors sorted in ascending order.

#include <iostream>
#include <vector>
#include <algorithm> // For std::swap

// Function to print the vector (for testing purposes)
void printVector(const std::vector<int>& numbers) {
    for (int number : numbers) {
        std::cout << number << " ";
    }
    std::cout << std::endl;
}

/**
 * @brief Partitions a sub-array for Quick Sort.
 *        The left partition holds values at most the midpoint pivot.
 *        The right partition holds values at least the pivot.
 *
 * @param numbers The vector of integers to be sorted.
 * @param i The starting index of the sub-array.
 * @param k The ending index of the sub-array.
 * @return The high index of the left partition.
 */
int Partition(std::vector<int>& numbers, int i, int k) {
    const int pivot = numbers.at(i + (k - i) / 2);
    int low = i;
    int high = k;

    while (true) {
        while (numbers.at(low) < pivot) {
            ++low;
        }
        while (numbers.at(high) > pivot) {
            --high;
        }

        if (low >= high) {
            return high;
        }

        std::swap(numbers.at(low), numbers.at(high));
        // Move both indices even when the swapped values are equal.
        ++low;
        --high;
    }
}

/**
 * @brief Implements the Quick Sort algorithm recursively.
 *        It works by partitioning the array and then sorting the two
 *        resulting halves independently.
 *
 * @param numbers The vector of integers to be sorted.
 * @param i The starting index of the sub-array.
 * @param k The ending index of the sub-array.
 */
void QuickSort(std::vector<int>& numbers, int i, int k) {
    if (i >= k) {
        return;
    }

    const int j = Partition(numbers, i, k);
    QuickSort(numbers, i, j);
    QuickSort(numbers, j + 1, k);
}

int main() {
    std::vector<int> numbers = {10, 7, 8, 9, 1, 5};
    std::cout << "Original array: ";
    printVector(numbers);

    // Call QuickSort
    QuickSort(numbers, 0, static_cast<int>(numbers.size()) - 1);

    std::cout << "Sorted array: ";
    printVector(numbers);

    std::vector<int> numbers2 = {38, 27, 43, 3, 9, 82, 10};
    std::cout << "Original array 2: ";
    printVector(numbers2);

    // Call QuickSort
    QuickSort(numbers2, 0, static_cast<int>(numbers2.size()) - 1);

    std::cout << "Sorted array 2: ";
    printVector(numbers2);

    return 0;
}
