#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;  // Number of subjects

    int marks[n];
    
    // Input marks
    for (int i = 0; i < n; i++) {
        cin >> marks[i];
    }

    // Initialize highest and lowest
    int highest = marks[0];
    int lowest = marks[0];

    // Find max and min
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    // Output
    cout << "Highest = " << highest << endl;
    cout << "Lowest = " << lowest << endl;

    return 0;
}

