#include <iostream>
using namespace std;

void bubbleSort(int arr[], int size) {
    int comparisons = 0;
    for (int i = 0; i < size - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < size - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                swapped = true;
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        if(!swapped) break;
    }
    cout << "Bubble Sort Checks: " << comparisons << '\n';
}

void selectionSort(int arr[], int size) {
    int comparisons = 0;
    for (int i = 0; i < size - 1; i++) {
        int lowIdx = i;
        for(int j = i + 1; j < size; j++) {
            comparisons++;
            if(arr[j] < arr[lowIdx]) lowIdx = j;
        }

        int temp = arr[i];
        arr[i] = arr[lowIdx];
        arr[lowIdx] = temp;
    }
    cout << "Selection Sort Checks: " << comparisons << '\n';
}

int main() {
    int bubbleNumbers[8] = {42, 17, 8, 99, 23, 5, 61, 14};
    int selectionNumbers[8] = {42, 17, 8, 99, 23, 5, 61, 14};

    cout << "Original: ";
    for (int i = 0; i < 8; ++i) {
        cout << bubbleNumbers[i];
        if (i < 7) {
            cout << ", ";
        }
    }
    cout << '\n';

    bubbleSort(bubbleNumbers, 8);
    cout << "Bubble Sorted: ";
    for (int i = 0; i < 8; ++i) {
        cout << bubbleNumbers[i];
        if (i < 7) {
            cout << ", ";
        }
    }
    cout << '\n';

    selectionSort(selectionNumbers, 8);
    cout << "Selection Sorted: ";
    for (int i = 0; i < 8; ++i) {
        cout << selectionNumbers[i];
        if (i < 7) {
            cout << ", ";
        }
    }
    cout << '\n';

    return 0;
}
