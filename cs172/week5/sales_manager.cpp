#include <fstream>
#include <iomanip>
#include <iostream>
#include <limits>
using namespace std;

int main() {
    int choice;

    do {
        cout << "\n1. Record sales\n";
        cout << "2. View sales report\n";
        cout << "3. Quit\n";
        cout << "Choose an option: ";
        cin >> choice;

        while (cin.fail() || choice < 1 || choice > 3) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please enter 1, 2, or 3: ";
            cin >> choice;
        }

        if (choice == 1) {
            int transactionCount;
            cout << "How many transactions will you enter? ";
            while (!(cin >> transactionCount) || transactionCount <= 0) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Enter a positive number of transactions: ";
            }

            ofstream outputFile("sales.txt");
            if (!outputFile) {
                cerr << "Could not open sales.txt for writing.\n";
                return 1;
            }

            for (int i = 0; i < transactionCount; ++i) {
                double sale;
                cout << "Enter sale " << i + 1 << ": ";
                while (!(cin >> sale) || sale < 0) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Enter a nonnegative sale amount: ";
                }
                outputFile << sale << endl;
            }

            outputFile.close();
            cout << "Sales successfully recorded!\n";
        } else if (choice == 2) {
            ifstream inputFile("sales.txt");
            if (!inputFile) {
                cout << "No sales file was found.\n";
            } else {
                double sale;
                double total = 0;
                int count = 0;

                while (inputFile >> sale) {
                    total += sale;
                    count++;
                }

                inputFile.close();
                cout << fixed << setprecision(2);
                cout << "Number of sales: " << count << '\n';
                cout << "Total Sales: $" << total << '\n';
                if (count > 0) {
                    cout << "Average Sale: $" << total / count << '\n';
                } else {
                    cout << "Average Sale: $0.00\n";
                }
            }
        } else {
            cout << "Thanks for using S1Sales.\n";
        }
    } while (choice != 3);

    return 0;
}
