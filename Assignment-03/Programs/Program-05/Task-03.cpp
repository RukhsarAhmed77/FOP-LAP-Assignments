#include <iostream>
#include <cmath>
using namespace std;

int main()
{

    // -b ± √(b² - 4ac) / 2a

    int a, b, c;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;

    float underRootPart = (b * b - 4 * a * c);

    float squareRoot = sqrt(underRootPart);

    float x1 = (-b + squareRoot) / (2 * a);
    float x2 = (-b - squareRoot) / (2 * a);

    cout << "X1: " << x1 << endl;
    cout << "X2: " << x2 << endl;

    return 0;
}