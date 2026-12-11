#include <iomanip>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
using namespace std;

int main() {
    const int guiWidth = 50;
    const int itemCount = 5;
    string names[itemCount] = {"Burger", "Pasta", "Salad", "Lemonade", "Water"};
    double prices[itemCount] = {8.50, 10, 6.25, 2.50, 1};
    int quantities[itemCount] = {};

    for (int i = 0; i < guiWidth; ++i) {
        cout << '=';
    }
    cout << '\n';

    int introSpacing = (guiWidth - 20) / 2;
    cout << string(introSpacing, ' ') << "Welcome to S1Delights!"
         << string(introSpacing, ' ') << '\n';

    for (int i = 0; i < guiWidth; ++i) {
        cout << '=';
    }
    cout << '\n';

    int menuSpacing = (guiWidth - 16) / 2;
    cout << string(menuSpacing, ' ') << "Here is our menu."
         << string(menuSpacing, ' ') << '\n';

    for (int i = 0; i < guiWidth / 3; ++i) {
        cout << " - ";
    }
    cout << '\n';

    for (int i = 0; i < itemCount; ++i) {
        cout << names[i] << setw(guiWidth - names[i].length())
             << "$" << fixed << setprecision(2) << prices[i] << '\n';
    }

    for (int i = 0; i < guiWidth / 3; ++i) {
        cout << " - ";
    }
    cout << '\n';

    int orderCount = 0;
    while (true) {
        if (orderCount == 0) {
            cout << "What would you like to order? ";
        } else {
            cout << "Would you like anything else? ";
        }

        string item;
        cin >> item;

        if (item == "No" || item == "no" || item == "n" || item == "N") {
            break;
        }

        int itemIndex = -1;
        for (int i = 0; i < itemCount; ++i) {
            if (item == names[i]) {
                itemIndex = i;
            }
        }

        while (itemIndex == -1) {
            cout << "Please choose an item from the menu.\n";
            cout << "What would you like to order? ";
            cin >> item;
            itemIndex = -1;
            for (int i = 0; i < itemCount; ++i) {
                if (item == names[i]) {
                    itemIndex = i;
                }
            }
        }

        int amount = 0;
        cout << "Great choice. How many? ";
        while (!(cin >> amount) || amount < 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter a nonnegative number.\n";
            cout << "Great choice. How many? ";
        }

        quantities[itemIndex] += amount;
        orderCount++;

        if (orderCount % 5 == 0) {
            cout << "Here is your menu again.\n";
            for (int i = 0; i < itemCount; ++i) {
                cout << names[i] << setw(guiWidth - names[i].length())
                     << "$" << fixed << setprecision(2) << prices[i] << '\n';
            }
        }
    }

    for (int i = 0; i < guiWidth; ++i) {
        cout << '=';
    }
    cout << '\n';

    int receiptSpacing = (guiWidth - 23) / 2;
    cout << string(receiptSpacing, ' ') << "Ok, Thank you for ordering!"
         << string(receiptSpacing, ' ') << '\n';

    for (int i = 0; i < guiWidth; ++i) {
        cout << '=';
    }
    cout << '\n';

    int receiptTitleSpacing = (guiWidth - 19) / 2;
    cout << string(receiptTitleSpacing, ' ') << "Here is your receipt:"
         << string(receiptTitleSpacing, ' ') << '\n';

    double totalExpense = 0;
    for (int i = 0; i < itemCount; ++i) {
        if (quantities[i] > 0) {
            double itemTotal = quantities[i] * prices[i];
            totalExpense += itemTotal;
            string leftText = names[i] + string(11 - names[i].length(), ' ')
                            + "x " + to_string(quantities[i]);
            cout << leftText << setw(guiWidth - leftText.length())
                 << "$" << fixed << setprecision(2) << itemTotal << '\n';
        }
    }

    double taxAmount = totalExpense * 0.08;
    stringstream taxStream;
    taxStream << fixed << setprecision(2) << taxAmount;
    string taxText = "$" + taxStream.str();
    cout << "+8% Tax" << string(guiWidth - 7 - taxText.length(), ' ')
         << taxText << '\n';

    for (int i = 0; i < guiWidth / 3; ++i) {
        cout << " - ";
    }
    cout << '\n';

    cout << "Would you be so kind as to leave a hearty tip for\n"
         << "the S1Delights waiter? He has worked incredibly\n"
         << "hard for this job. (%): ";

    string tipInput;
    cin >> tipInput;
    double tipPercent = 0;
    if (tipInput != "No" && tipInput != "no" &&
        tipInput != "n" && tipInput != "N") {
        bool validTip = false;
        while (!validTip) {
            stringstream tipStream(tipInput);
            if ((tipStream >> tipPercent) && tipPercent >= 0) {
                tipStream >> ws;
                if (tipStream.eof()) {
                    validTip = true;
                }
            }

            if (validTip) {
                break;
            }

            cout << "Please enter a nonnegative percentage.\n";
            cin >> tipInput;
        }
    }

    double tipAmount = totalExpense * (tipPercent / 100);
    if (tipPercent > 0) {
        stringstream tipStream;
        tipStream << fixed << setprecision(2) << tipAmount;
        string tipText = "$" + tipStream.str();
        cout << "+ Tip :)" << string(guiWidth - 8 - tipText.length(), ' ')
             << tipText << '\n';
    } else {
        cout << "Thank you for considering it.\n";
    }

    double finalTotal = totalExpense + taxAmount + tipAmount;
    stringstream finalStream;
    finalStream << fixed << setprecision(2) << finalTotal;
    string finalText = "$" + finalStream.str();
    cout << "Total:" << string(guiWidth - 6 - finalText.length(), ' ')
         << finalText << '\n';

    for (int i = 0; i < guiWidth; ++i) {
        cout << '=';
    }
    cout << '\n';

    int thanksSpacing = (guiWidth - 45) / 2;
    cout << string(thanksSpacing, ' ')
         << "Thanks for dining at S1Delights! Hope you return."
         << string(thanksSpacing, ' ') << '\n';

    for (int i = 0; i < guiWidth; ++i) {
        cout << '=';
    }
    cout << '\n';

    return 0;
}
