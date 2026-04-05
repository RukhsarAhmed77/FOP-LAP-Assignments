#include <iostream>
#include <cmath>
using namespace std;
int main()
{

    // Exercise 1:

    /*int num1, num2, num3;

    cout << "|||||||||||||||||||||||||||||\n";
    cout << "     Enter three integers\n";
    cout << "|||||||||||||||||||||||||||||\n\n";

    cout << "Enter the first integer: ";
    cin >> num1;
    cout << "Enter the second integer: ";
    cin >> num2;
    cout << "Enter the third integer: ";
    cin >> num3;

    cout << endl;

    // Calculate the results
    int sum = num1 + num2 + num3;
    int difference = num1 - num2 - num3;
    float division = static_cast<float>(num1) / static_cast<float>(num2) / static_cast<float>(num3);
    int product = num1 * num2 * num3;

    // Display the results
    cout << "The sum of " << num1 << ", " << num2 << ", and " << num3 << " is: " << sum << endl;
    cout << "The difference of " << num1 << ", " << num2 << ", and " << num3 << " is: " << difference << endl;
    cout << "The division of " << num1 << ", " << num2 << ", and " << num3 << " is: " << division << endl;
    cout << "The product of " << num1 << ", " << num2 << ", and " << num3 << " is: " << product << endl;

    // Exercise 2:

    int a = 5, b = 10, temp;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    temp = a;
    a = b;
    b = temp;

    cout << "After swapping: a = " << a << ", b = " << b << endl;

    // Exercise 3:

    int Sub1, Sub2, Sub3, Sub4, Sub5, obtainedMarks, percentage;
    float maximumMarks = 500;

    cout << "Enter Subject Marks one by one\n";

    cin >> Sub1 >> Sub2 >> Sub3 >> Sub4 >> Sub5;

    obtainedMarks = Sub1 + Sub2 + Sub3 + Sub4 + Sub5;

    percentage = (obtainedMarks/maximumMarks)*100;


    cout << "Obtained Marks by Student: " << obtainedMarks << "\nPercentage of Student: " << percentage << "\nMaximum Marks: " << maximumMarks;

    // Exercise 4:

    int a = 5, b = 10;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    a = a + b;
    b = a - b;
    a = a - b;

    cout << "After swapping: a = " << a << ", b = " << b << endl;

    // Exercise 5:

    cout << "char: " << sizeof(char) << endl << "float: " << sizeof(float) << endl << "doable: " << sizeof(double) << endl << "long doable: " << sizeof(long double);

    // Exercise 6:

    int num1, num2;

    cout << "please write 1st and 2nd Number to Compare which value is Greater!\n";

    cout << "please write 1st Number: ";
    cin >> num1;

    cout << "please write 2nd Number: ";
    cin >> num2;

    if (num1 < num2){
        cout << num2 << " is Greater than " << num1;
        }else{
            cout << num1 << " is Greater than " << num2;
            }

    // Exercise 7:

    float areaOfCircle, areaOfTriangle, areaOfSquare, periOfCircle, periOfTriangle, periOfSquare, pi = 3.14159;
    int r, base, height, a, b, c, side01OfSquare, side02OfSquare, side03OfSquare;

    cout << "-------------------Circle---------------------" << endl;

    cout << "Area and Circumference(Perimeter) of a Circle\n\n";

    cout << "Enter the Calculated Radius of a Circle r: ";
    cin >> r;
    cout << "Radius: " << r << endl;

    areaOfCircle = pi * powf(r, 2);
    cout << "Area of Circle = " << areaOfCircle << endl;

    periOfCircle = 2 * pi * r;
    cout << "Circumference(Perimeter) of Circle = " << periOfCircle << endl;

    cout << "--------------------Triangle--------------------" << endl;

    cout << "Area and Perimeter of a Triangle\n" << "Enter Base and Height for Area of Triangle\n" << endl;

    cout << "Base of Triangle: ";
    cin >> base;

    cout << "Height of Triangle: ";
    cin >> height;

    areaOfTriangle = 0.5*base*height;
    cout << "Area of Triangle: " << areaOfTriangle << "\nEnter the value of a(Side)+b(Base)+c(Side)" << "\n\nEnter Value of a(Side): ";
    cin >> a;
    cout << "Enter Value of b(Base): ";
    cin >> b;
    cout << "Enter Value of c(Side): ";
    cin >> c;

    periOfTriangle = a+b+c;
    cout << "Perimeter of Triangle: " << areaOfTriangle << endl;

    cout << "-------------------Square---------------------" << endl;

    cout << "Area and Perimeter of a Square\n" << endl;
    cout << "Enter Two Sides of Square for Area" << endl;

    cout << "Side 01: ";
    cin >> side01OfSquare;

    cout << "Side 02: ";
    cin >> side02OfSquare;

    areaOfSquare = side01OfSquare*side02OfSquare;
    cout << "Area of Square: " << areaOfSquare;

    cout << "\nEnter One Side of Square for Perimeter" << endl;

    cout << "Any Side: ";
    cin >> side03OfSquare;

    periOfSquare = 4*side03OfSquare;
    cout << "Perimeter of Square: " << periOfSquare;

    // Exercise 8:

    int num, units, tens, hundreds, thousands;

    cout << "Enter a 4-digit number: ";
    cin >> num;

    units = num % 10;
    tens = (num / 10) % 10;
    hundreds = (num / 100) % 10;
    thousands = (num / 1000) % 10;

    cout << "Thousands: " << thousands << endl;
    cout << "Hundreds: " << hundreds << endl;
    cout << "Tens: " << tens << endl;
    cout << "Units: " << units << endl;

    // Exercise 9:

    int sum, num, units, tens, hundreds, thousands;

    cout << "Enter a 4-digit number: ";
    cin >> num;

    units = num % 10;
    tens = (num / 10) % 10;
    hundreds = (num / 100) % 10;
    thousands = (num / 1000) % 10;

    cout << "Thousands: " << thousands << endl;
    cout << "Hundreds: " << hundreds << endl;
    cout << "Tens: " << tens << endl;
    cout << "Units: " << units << endl;

    sum = thousands + hundreds + tens + units;

    cout << units << " + " << tens <<  " + " <<  hundreds << " + " << thousands << " = " << sum;

    // Exercise 10:

    int num, reversed, units, tens, hundreds, thousands;

    cout << "Enter a 4-digit number: ";
    cin >> num;

    units = num % 10;
    tens = (num / 10) % 10;
    hundreds = (num / 100) % 10;
    thousands = (num / 1000) % 10;

    cout << "Thousands: " << thousands << endl;
    cout << "Hundreds: " << hundreds << endl;
    cout << "Tens: " << tens << endl;
    cout << "Units: " << units << endl;

    reversed = (units * 1000) + (tens * 100) + (hundreds * 10) + thousands;
    cout << "Reversed " << reversed;*/

    // Exercise 11:-

    //Answer:
    //Difference between a++ and a = a + 1 Both increase the value of a by 1 but they work differently.a = a + 1 is a simple statement that takes the current value of a and adds 1 to it.a++ is called the post - increment operator.It also adds 1 to a but it gives the old value first and then increases it.++ a is called the pre - increment operator.It increases the value first and then gives the new value.When used alone on a single line all three do the same job.The difference only matters when they are used inside an expression.
    
    return 0;
}