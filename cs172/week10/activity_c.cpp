#include <iostream>
using namespace std;

int main() {
    int nums[3] = {4, 8, 12};
    int *ptr = nums;

    *(ptr + 1) = 99;
    cout << *ptr << endl;
    cout << *(ptr + 1) << endl;
    cout << *(ptr + 2) << endl;
}