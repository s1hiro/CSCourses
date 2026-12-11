#include <iostream>
#include <string>
using namespace std;

void showBanner();
void greetPlayer(string name);
void announceScore(string player, int points);
void showChampion(string name);
void showGoodbye();

int main() {
    showBanner();

    char playAgain;
    do {
        string player1;
        string player2;
        string player3;
        int score1;
        int score2;
        int score3;

        cout << "Player 1 name: ";
        cin >> player1;
        cout << "Player 1 score: ";
        cin >> score1;
        while (score1 < 0) {
            cout << "Enter a nonnegative score: ";
            cin >> score1;
        }

        cout << "Player 2 name: ";
        cin >> player2;
        cout << "Player 2 score: ";
        cin >> score2;
        while (score2 < 0) {
            cout << "Enter a nonnegative score: ";
            cin >> score2;
        }

        cout << "Player 3 name: ";
        cin >> player3;
        cout << "Player 3 score: ";
        cin >> score3;
        while (score3 < 0) {
            cout << "Enter a nonnegative score: ";
            cin >> score3;
        }

        greetPlayer(player1);
        greetPlayer(player2);
        greetPlayer(player3);
        announceScore(player1, score1);
        announceScore(player2, score2);
        announceScore(player3, score3);

        if (score1 > score2 && score1 > score3) {
            showChampion(player1);
        } else if (score2 > score1 && score2 > score3) {
            showChampion(player2);
        } else if (score3 > score1 && score3 > score2) {
            showChampion(player3);
        } else {
            cout << "Tie: there is no single champion.\n";
        }

        cout << "Play another tournament? (Y/N): ";
        cin >> playAgain;
        while (
            playAgain != 'Y' &&
            playAgain != 'y' &&
            playAgain != 'N' &&
            playAgain != 'n'
        ) {
            cout << "Enter Y or N: ";
            cin >> playAgain;
        }
    } while (playAgain == 'Y' || playAgain == 'y');

    showGoodbye();
    return 0;
}

void showBanner() {
    cout << "===== GODDARD ARCADE =====\n";
}

void greetPlayer(string name) {
    cout << "Welcome, " << name << "!\n";
}

void announceScore(string player, int points) {
    cout << player << " scored " << points << " points!\n";
}

void showChampion(string name) {
    cout << "Champion: " << name << "!\n";
}

void showGoodbye() {
    cout << "Thanks for playing!\n";
}
