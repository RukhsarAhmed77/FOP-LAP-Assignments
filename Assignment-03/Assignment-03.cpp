#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    //----------------------------------Program-01--------------------------------------


    /*short p = 450;
    unsigned short up = 8500;

    int q = 2500;
    unsigned int uq = 330;

    long r = 500000;
    unsigned long ur = 999999999;

    float s = 55.7891;
    double t = 2.15e200;
    long double u = 9.8e-100;

    char ch1 = 'A';
    unsigned char ch2 = 150;

    cout << "short = " << p << endl;
    cout << "unsigned short = " << up << endl;
    cout << "int = " << q << endl;
    cout << "unsigned int = " << uq << endl;
    cout << "long = " << r << endl;
    cout << "unsigned long = " << ur << endl;
    cout << "float = " << s << endl;
    cout << "double = " << t << endl;
    cout << "long double = " << u << endl;
    cout << "char = " << ch1 << endl;
    cout << "unsigned char = " << ch2 << endl;*/


    //----------------------------------Program-02--------------------------------------    
    
    
    /*float length, width;
    
    cout << "Enter length of rectangle: ";
    cin >> length;
    
    cout << "Enter width of rectangle: ";
    cin >> width;
    
    float area = length * width;
    float perimeter = 2 * (length + width);
    
    cout << "Area is " << area << endl;
    cout << "Perimeter is " << perimeter << endl;*/

    
    //----------------------------------Program-03--------------------------------------    
    
    
    /*cout << 15 % 6 << endl; 
    cout << 20 % 7 << endl; 
    cout << 11 % 4 << endl; 
    cout << 25 % 5 << endl;*/
    
    
    //----------------------------------Program-04--------------------------------------    
    
    
    /*int num = 25;
    
    cout << "num = " << num << endl;      
    cout << "--num = " << --num << endl;  
    cout << "num = " << num << endl;      
    cout << "num-- = " << num-- << endl;  
    cout << "num = " << num << endl;*/
    
    
    //----------------------------------Program-05--------------------------------------    
    
    
    //__________Task-01__________
    
    /*int num1, num2;
    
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
    cout << "The Modulus of the 2 Numbers is: " << num1 % num2 << endl;*/

    
    //__________Task-02__________

    /*double n1, n2, n3, n4, n5;
 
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
    cout << "Division:         " << n1 / n2 / n3 / n4 / n5 << "\n\n";*/


    //__________Task-03__________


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