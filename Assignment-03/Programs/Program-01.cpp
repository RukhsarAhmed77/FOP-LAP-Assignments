#include <iostream>
using namespace std;

int main()
{
    short p = 450;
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
    cout << "unsigned char = " << ch2 << endl;

    return 0;
}