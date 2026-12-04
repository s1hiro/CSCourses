#include <iostream>
using namespace std;

int main() {
    int score = 10;
    int *ptr = &score;

    cout << score << endl;
    cout << &score << endl;
    cout << ptr << endl;
    cout << *ptr << endl;
}