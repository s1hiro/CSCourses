#include <iostream>
#include <limits>
using namespace std;

int main() {
    double n1{};
    double n2{};

    cout << "Please enter your first number" << endl;
    while (!(cin >> n1)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please enter a valid first number.\n";
        cout << "Please enter your first number" << endl;
    }

    cout << "Please enter your second number" << endl;
    while (!(cin >> n2) || n2 == 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please enter a valid second number other than zero.\n";
        cout << "Please enter your second number" << endl;
    }

    cout << "add " << n1 + n2 << endl;
    cout << "subt " << n1 - n2 << endl;
    cout << "mult " << n1 * n2 << endl;
    cout << "divi " << n1 / n2 << endl;
    cout << "avg " << (n1 + n2) / 2 << endl;

    const int nOne = 7;
    const int nTwo = 2;
    cout << "int div " << nOne / nTwo << endl;
    cout << "double div " << n1 / n2 << endl;

    return 0;
}
