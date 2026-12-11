#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 8;
    int scores[SIZE];

    for (int i = 0; i < SIZE; ++i) {
        cout << "Enter score " << i + 1 << ": ";
        cin >> scores[i];
        while (scores[i] < 0 || scores[i] > 100) {
            cout << "Enter a score from 0 to 100: ";
            cin >> scores[i];
        }
    }

    int total = 0;
    int passing = 0;
    int highest = scores[0];
    int lowest = scores[0];

    for (int i = 0; i < SIZE; ++i) {
        total += scores[i];
        if (scores[i] >= 70) {
            passing++;
        }
        if (scores[i] > highest) {
            highest = scores[i];
        }
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }

    double average = static_cast<double>(total) / SIZE;

    cout << fixed << setprecision(1);
    cout << "===== SCORE ANALYSIS =====\n";
    cout << "Scores:";
    for (int i = 0; i < SIZE; ++i) {
        cout << ' ' << scores[i];
    }
    cout << '\n';
    cout << "Total: " << total << '\n';
    cout << "Average: " << average << '\n';
    cout << "Scores at or above 70: " << passing << '\n';
    cout << "Highest: " << highest << '\n';
    cout << "Lowest: " << lowest << '\n';

    int target;
    cout << "Search for which score? ";
    cin >> target;
    while (target < 0 || target > 100) {
        cout << "Enter a score from 0 to 100: ";
        cin >> target;
    }

    int foundIndex = -1;
    for (int i = 0; i < SIZE; ++i) {
        if (foundIndex == -1 && scores[i] == target) {
            foundIndex = i;
        }
    }

    if (foundIndex == -1) {
        cout << "Not found.\n";
    } else {
        cout << "First match at position " << foundIndex + 1 << '\n';
    }

    return 0;
}
