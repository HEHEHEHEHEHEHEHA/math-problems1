//Connor Kilmer-Setrakian 3/18/2026
#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    //What would 4 raised to the power of 5 be
    int num  = 4;
    int powVal = pow(num,5);
    cout << "4 to the power of 5 is "<< powVal <<endl;

    //What is the square root of 169
    double val = 169;
    double squareroot = sqrt(169);
    cout << "The square root  of " << val << " is " << squareroot << endl;

    //What is the hypotenuse of a right triangle if one side is 10 and one is 15
    int side1 = 10;
    int side2 = 15;
    int hypotnuse = hypot(side1,side2);
    cout << "If the first side of a right triangle is "<< side1 << " and the second side is "<< side2 <<" then the hypotenuse is " << hypotnuse << endl;
    return 0;
}