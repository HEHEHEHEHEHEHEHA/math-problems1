#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int num  = 4;
    int powVal = pow(num,5);
    cout << "4 to the power of 5 is "<< powVal <<endl;

    double val = 169;
    double squareroot = sqrt(169);
    cout << "The square root  of " << val << " is " << squareroot << endl;

    int side1 = 10;
    int side2 = 15;
    int hypotnuse = hypot(side1,side2);
    cout << "If the first side of a right triangle is "<< side1 << " and the second side is "<< side2 <<" then the hypotenuse is " << hypotnuse << endl;
    return 0;
}