#include <iostream>
using namespace std;

void printArray(const int array[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << array[i];
        if (i < size - 1) {
            cout << ' ';
        }
    }
    cout << '\n';
}

void copyArray(const int source[], int destination[], int size) {
    for (int i = 0; i < size; ++i) {
        destination[i] = source[i];
    }
}

void bubbleSort(int array[], int size) {
    int comparisons = 0;
    int swaps = 0;

    for (int pass = 0; pass < size - 1; ++pass) {
        for (int i = 0; i < size - pass - 1; ++i) {
            ++comparisons;
            if (array[i] > array[i + 1]) {
                int temp = array[i];
                array[i] = array[i + 1];
                array[i + 1] = temp;
                ++swaps;
            }
        }
    }

    cout << "Comparisons: " << comparisons << "    Swaps: " << swaps << '\n';
}

int main() {
    const int SIZE = 8;
    const int original[SIZE] = {42, 17, 8, 99, 23, 5, 61, 14};
    int numbers[SIZE];
    int choice;

    do {
        cout << "1. Show original array\n";
        cout << "2. Bubble sort array\n";
        cout << "3. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Original: ";
            printArray(original, SIZE);
        } else if (choice == 2) {
            copyArray(original, numbers, SIZE);
            cout << "Original: ";
            printArray(numbers, SIZE);
            bubbleSort(numbers, SIZE);
            cout << "Sorted:   ";
            printArray(numbers, SIZE);
        } else if (choice != 3) {
            cout << "Invalid choice.\n";
        }
    } while (choice != 3);

    return 0;
}
