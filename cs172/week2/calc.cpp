#include <iostream>
using namespace std;

int main() {
    double n1{};
    double n2{};

    cout << "Please enter your first number" << endl;
    cin >> n1;

    cout << "Please enter your second number" << endl;
    cin >> n2;
    while (n2 == 0) {
        cout << "Please enter a second number other than zero.\n";
        cin >> n2;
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
