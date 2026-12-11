#include <iostream>
#include <string>
using namespace std;

int main() {
    constexpr int size = 5;
    int inventory[size] = {12, 8, 20, 5, 15};
    int* ptr = inventory;

    cout << "Pointer list: ";
    for (int i = 0; i < size; ++i) {
        cout << *(ptr + i);
        if (i < size - 1) {
            cout << ", ";
        }
    }
    cout << '\n';

    *(ptr + 2) = 30;

    int newIndex = 0;
    cout << "Please enter an index from 0 to 4: ";
    cin >> newIndex;
    while (newIndex < 0 || newIndex > 4) {
        cout << "Please enter an index from 0 to 4.\n";
        cout << "Please enter an index from 0 to 4: ";
        cin >> newIndex;
    }

    double newNumber = 0;
    cout << "Please enter a new number for index " << newIndex << ": ";
    cin >> newNumber;
    *(ptr + newIndex) = static_cast<int>(newNumber);

    cout << "Pointer list: ";
    for (int i = 0; i < size; ++i) {
        cout << *(ptr + i);
        if (i < size - 1) {
            cout << ", ";
        }
    }
    cout << '\n';

    return 0;
}