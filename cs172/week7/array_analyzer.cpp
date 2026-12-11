#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
using namespace std;

int main() {
    constexpr size_t SIZE = 8;
    int scores[SIZE] = {};

    for (size_t i = 0; i < SIZE; ++i) {
        cout << "Please input a score from 0-100: ";
        while (!(cin >> scores[i]) || scores[i] < 0 || scores[i] > 100) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a number from 0 to 100.\n";
            cout << "Please input a score from 0-100: ";
        }
    }

    int total = 0;
    int scores70OrAbove = 0;
    int high = scores[0];
    int low = scores[0];

    for (size_t i = 0; i < SIZE; ++i) {
        int n = scores[i];
        total += n;
        if (n >= 70) {
            scores70OrAbove++;
        }
        if (n > high) {
            high = n;
        }
        if (n < low) {
            low = n;
        }
    }

    double average = static_cast<double>(total) / SIZE;

    cout << "Score Analysis\n"
         << "Scores: ";
    for (size_t i = 0; i < SIZE; ++i) {
        cout << scores[i];
        if (i < SIZE - 1) {
            cout << ", ";
        }
    }
    cout << '\n'
         << "Total: " << total << '\n'
         << fixed << setprecision(1)
         << "Average: " << average << '\n'
         << "Scores >= 70: " << scores70OrAbove << '\n'
         << "Highest: " << high << '\n'
         << "Lowest: " << low << '\n';

    int search = 0;
    cout << "Search for score: ";
    while (!(cin >> search) || search < 0 || search > 100) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please enter a number from 0 to 100.\n";
        cout << "Search for score: ";
    }

    int matches[SIZE] = {};
    int matchCount = 0;
    for (size_t i = 0; i < SIZE; ++i) {
        if (scores[i] == search) {
            if (matchCount == 0) {
                cout << "First match at position " << i << '\n';
            }
            matches[matchCount] = i;
            matchCount++;
        }
    }

    if (matchCount > 0) {
        cout << "All matches: ";
        for (int i = 0; i < matchCount; ++i) {
            cout << matches[i];
            if (i < matchCount - 1) {
                cout << ", ";
            }
        }
        cout << '\n';
    }
}
