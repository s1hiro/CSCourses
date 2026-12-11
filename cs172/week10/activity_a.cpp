#include <iostream>
using namespace std;

int main() {
    const int score = 10;
    const int* ptr = &score;

    cout << score << '\n'
              << &score << '\n'
              << ptr << '\n'
              << *ptr << '\n';
}