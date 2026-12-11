#include <iostream>
#include <limits>
#include <string>
using namespace std;

int main() {
    string name;
    double income;
    double expenses;
    double savings;
    int creditScore;
    double carPrice;

    cout << "Customer name: ";
    cin >> name;

    cout << "Monthly income: ";
    while (!(cin >> income) || income < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter a nonnegative income: ";
    }

    cout << "Monthly expenses: ";
    while (!(cin >> expenses) || expenses < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter nonnegative expenses: ";
    }

    cout << "Current savings: ";
    while (!(cin >> savings) || savings < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter nonnegative savings: ";
    }

    cout << "Credit score: ";
    while (!(cin >> creditScore) || creditScore < 300 || creditScore > 850) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter a credit score from 300 through 850: ";
    }

    cout << "Vehicle price: ";
    while (!(cin >> carPrice) || carPrice <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter a vehicle price greater than zero: ";
    }

    double remainingMoney = income - expenses;
    double downPayment = carPrice * 0.20;
    bool hasEmergencyFund = false;
    if (savings >= 3 * expenses) {
        hasEmergencyFund = true;
    }

    cout << "\nCustomer: " << name << '\n';
    cout << "Remaining monthly money: $" << remainingMoney << '\n';
    cout << "Required down payment: $" << downPayment << '\n';

    if (remainingMoney >= 2000) {
        cout << "Cash flow: Excellent cash flow\n";
    } else if (remainingMoney >= 1000) {
        cout << "Cash flow: Good cash flow\n";
    } else if (remainingMoney >= 500) {
        cout << "Cash flow: Limited cash flow\n";
    } else {
        cout << "Cash flow: Financially strained\n";
    }

    if (creditScore >= 750) {
        cout << "Credit: Excellent\n";
    } else if (creditScore >= 670) {
        cout << "Credit: Good\n";
    } else if (creditScore >= 580) {
        cout << "Credit: Fair\n";
    } else {
        cout << "Credit: Poor\n";
    }

    if (remainingMoney >= 1000 && savings >= downPayment && creditScore >= 670) {
        cout << "Recommendation: Financially prepared\n";
    } else if (
        remainingMoney >= 500 &&
        savings >= downPayment / 2 &&
        creditScore >= 580
    ) {
        cout << "Recommendation: Consider a cheaper car\n";
    } else {
        cout << "Recommendation: Wait and improve finances\n";
    }

    if (hasEmergencyFund) {
        cout << "Three-month emergency fund: Yes\n";
    } else {
        cout << "Three-month emergency fund: No\n";
    }

    if (carPrice > 12 * income || remainingMoney < 0) {
        cout << "WARNING: High financial risk!\n";
    }

    return 0;
}
