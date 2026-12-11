#include <iostream>
#include <limits>
#include <string>
using namespace std;

int main() {
    cout << "====================\n"
              << "Welcome to S1Arcade!\n"
              << "====================\n";

    string continuePlaying = "y";
    do {
        cout << "Please input 3 names!\n";
        string names[3];
        int scores[3];

        for (int i = 0; i < 3; ++i) {
            cout << "Name " << i + 1 << ": ";
            getline(cin, names[i]);

            cout << names[i] << "'s Score: ";
            while (!(cin >> scores[i]) || scores[i] < 0) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Please enter a nonnegative score.\n";
                cout << names[i] << "'s Score: ";
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Welcome, " << names[i] << "!\n";
        }

        int highestScore = scores[0];
        int winnerCount = 0;
        for (int i = 0; i < 3; ++i) {
            cout << names[i] << " Scored " << scores[i] << " points!\n";
            if (scores[i] > highestScore) {
                highestScore = scores[i];
                winnerCount = 1;
            } else if (scores[i] == highestScore) {
                ++winnerCount;
            }
        }

        if (winnerCount > 1) {
            cout << "There was a tie! No champions.\n";
        } else {
            for (int i = 0; i < 3; ++i) {
                if (scores[i] == highestScore) {
                    cout << names[i] << " is the champion!\n";
                    break;
                }
            }
        }

        cout << "Would you like to continue? (y/n) ";
        getline(cin, continuePlaying);
        while (
            continuePlaying != "y" &&
            continuePlaying != "Y" &&
            continuePlaying != "n" &&
            continuePlaying != "N"
        ) {
            cout << "Please enter y or n.\n";
            cout << "Would you like to continue? (y/n) ";
            getline(cin, continuePlaying);
        }
    } while (continuePlaying == "y" || continuePlaying == "Y");

    cout << "Thanks for playing at S1Arcade!\n";
    return 0;
}