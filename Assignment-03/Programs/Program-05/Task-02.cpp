#include <iostream>
using namespace std;
 
int main() {
 
    double n1, n2, n3, n4, n5;
 
    cout << "Enter number 1: ";
    cin >> n1;
    cout << "Enter number 2: ";
    cin >> n2;
    cout << "Enter number 3: ";
    cin >> n3;
    cout << "Enter number 4: ";
    cin >> n4;
    cout << "Enter number 5: ";
    cin >> n5;
 
    cout << "\n   --- Results ---\n";
 
    cout << "Addition:         " << n1 + n2 + n3 + n4 + n5 << "\n";
    cout << "Subtraction:      " << n1 - n2 - n3 - n4 - n5 << "\n";
    cout << "Multiplication:   " << n1 * n2 * n3 * n4 * n5 << "\n";
    cout << "Division:         " << n1 / n2 / n3 / n4 / n5 << "\n\n";
 
    return 0;
}