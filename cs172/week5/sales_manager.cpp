#include <iostream>
#include <fstream>
#include <iomanip>
#include <limits>
#include <string>
#include <vector>
using namespace std;

int main() {
    cout << "====================\n"
              << "Welcome to S1Sales!\n"
              << "====================\n";

    string action;
    do {
        cout << "Please type one of the following!\n"
                  << "(1)Record Sales\n"
                  << "(2)View sales report\n"
                  << "(3)Exit\n";
        getline(cin, action);

        while (
            action != "1" &&
            action != "2" &&
            action != "3" &&
            action != "Record Sales" &&
            action != "View sales report" &&
            action != "Exit"
        ) {
            cout << "Please choose one of the listed options.\n";
            getline(cin, action);
        }

        if (action == "1" || action == "Record Sales") {
            int transactionCount = 0;
            while (!(cin >> transactionCount) || transactionCount < 0) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "How many transactions will you be recording? ";
            }
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            ofstream output("output.txt", ios::app);
            if (!output) {
                cerr << "Could not open output.txt for writing.\n";
                return 1;
            }

            cout << "Enter transaction amounts:\n";
            for (int i = 0; i < transactionCount; ++i) {
                double sale = 0;
                while (!(cin >> sale) || sale < 0) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "$";
                }
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                output << sale << '\n';
            }

            cout << "Sales successfully recorded!\n";
        } else if (action == "2" || action == "View sales report") {
            ifstream input("output.txt");
            vector<double> sales;
            double sale = 0;
            while (input >> sale) {
                sales.push_back(sale);
            }

            if (sales.empty()) {
                cout << "There are no sales logged.\n";
            } else {
                double total = 0;
                for (double amount : sales) {
                    total += amount;
                }

                cout << "Number of sales: " << sales.size() << '\n'
                          << fixed << setprecision(2)
                          << "Total Sales: $" << total << '\n'
                          << "Average Sale: $" << total / sales.size() << '\n';
            }
        }
    } while (action != "Exit" && action != "3");

    cout << "Thanks for using S1Sales.\n";
    ofstream("output.txt", ios::trunc);
    return 0;
}
