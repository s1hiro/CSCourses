#include <iostream>
using namespace std;

int main() {
    int coins = 5;
    int* ptr = &coins;
    *ptr = 25;
    *ptr = *ptr + 5;
    cout << coins << '\n';
}