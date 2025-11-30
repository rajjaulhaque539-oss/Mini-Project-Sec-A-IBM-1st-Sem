#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;

    // Check even or odd
    if (num % 2 == 0)
        cout << "Even Number" << endl;
    else
        cout << "Odd Number" << endl;

    // Check divisible by 5
    if (num % 5 == 0)
        cout << "Divisible by 5" << endl;
    else
        cout << "Not Divisible by 5" << endl;

    return 0;
}

