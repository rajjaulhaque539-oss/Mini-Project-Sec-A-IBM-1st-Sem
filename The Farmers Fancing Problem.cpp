#include <iostream>
using namespace std;

int main() {
    int length, width;
    
    // Input length and width
    cin >> length >> width;
    
    // Calculate area and perimeter
    int area = length * width;
    int perimeter = 2 * (length + width);
    
    // Output results
    cout << "Area = " << area << endl;
    cout << "Perimeter = " << perimeter << endl;
    
    return 0;
}

