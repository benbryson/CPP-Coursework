/*
         Name: Ben Bryson
   Assignment: lab1
     Due Date: 9/22/2025
  Description: Accepts coefficients a, b, c and outputs
               the real roots of the equation
   File Title: lab1.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() 
{
    
    double a, b, c, disc, x1, x2;
    
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;
    cout << endl;
    
    disc = pow(b, 2) - 4 * a *c;
    cout << fixed << setprecision(2);
    
    if (disc > 0) 
    {
        x1 = (-b + sqrt(disc)) / (2 * a);
        x2 = (-b - sqrt(disc)) / (2 * a);
        cout << "The real roots of the equation are: " 
        << setw(6) << x1 << " and " << setw(6) << x2 << endl;
    }
    else if (disc == 0) 
    {
        x1 = (-b+sqrt(disc))/(2*a);
        cout << "The real root of the equation is: " 
        << setw(6) << x1 << endl;
    }
    else
    cout << "The roots of the equation do not exist." << endl;
    
    return 0;
}

/*
Sample output

Enter a: 1
Enter b: 5
Enter c: 1

The real roots of the equation are: -0.21 and -4.79

*/