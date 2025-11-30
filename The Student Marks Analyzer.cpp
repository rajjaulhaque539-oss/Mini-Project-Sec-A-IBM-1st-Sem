#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;  // Number of students

    int marks, total = 0;

    // Reading marks and calculating total
    for(int i = 0; i < n; i++) {
        cin >> marks;
        total += marks;
    }

    // Calculating average
    double average = (double) total / n;

    // Output results
    cout << "Total Marks = " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average Marks = " << average << endl;

    return 0;
}

