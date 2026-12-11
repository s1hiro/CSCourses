#include <iostream>
#include <limits>
#include <string>
using namespace std;

int main() {
    string name;
    cout << "What is your name? ";
    getline(cin, name);

    double income = 0;
    while (!(cin >> income)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "What is your income? $";
    }

    double expenses = 0;
    while (!(cin >> expenses)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "What is your monthly expense? $";
    }

    double savings = 0;
    while (!(cin >> savings)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "What is your current savings balance? $";
    }

    int creditScore = 0;
    while (!(cin >> creditScore)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "What is your credit score? $";
    }

    double carPrice = 0;
    while (!(cin >> carPrice) || carPrice < 1) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "What is your prospective car price? $";
    }

    double remainingMoney = income - expenses;
    double downPayment = carPrice * 0.20;
    bool hasEmergencyFund = savings == 3 * expenses;
    bool highDebtRisk = expenses > .8 * income;

    string financialStatus;
    if (remainingMoney >= 2000.0) {
        financialStatus = "Excellent cash flow";
    } 
    else if (remainingMoney >= 1000.0) {
        financialStatus = "Good cash flow";
    } 
    else if (remainingMoney >= 500.0) {
        financialStatus = "Limited cash flow";
    } 
    else {
        financialStatus = "Financially strained";
    }

    cout << financialStatus << '\n';

    string creditStatus;
    if (creditScore >= 750) {
        creditStatus = "Excellent";
    } 
    else if (creditScore >= 670) {
        creditStatus = "Good";
    } 
    else if (creditScore >= 580) {
        creditStatus = "Fair";
    }
    else {
        creditStatus = "Poor";
    }

    cout << creditStatus << '\n';

    if(carPrice > 12 * income || remainingMoney < 0) {
        cout << "WARNING: High financial risk!\n";
    }

    if (remainingMoney >= 1000 && savings >= downPayment && creditScore >= 670) {
        cout << "Financially prepared for your car!\n";
        if(hasEmergencyFund) {
            cout << "You have a 3 month emergency fund too.\n";
        }
        if(highDebtRisk) {
            cout << "You are at risk of high debt! Proceed with caution.\n";
        }
    }
    
    return 0;
}