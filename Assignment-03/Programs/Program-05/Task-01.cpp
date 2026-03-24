#include <iostream>
using namespace std;

int main()
{

    int num1, num2;
    
    cout << "Please Enter 2 Numbers which can then go through different Arithmetic Operations: " << endl;
    
    cout << "Enter the first number: ";
    cin >> num1;
    
    cout << "Enter the second number: ";
    cin >> num2;

    cout << endl;

    cout << "The Sum of the 2 Numbers is: " << num1 + num2 << endl;
    cout << "The Subtraction of the 2 Numbers is: " << num1 - num2 << endl;
    cout << "The Multiplication of the 2 Numbers is: " << num1 * num2 << endl;
    cout << "The Division of the 2 Numbers is: " << num1 / num2 << endl;
    cout << "The Modulus of the 2 Numbers is: " << num1 % num2 << endl;

    return 0;
}