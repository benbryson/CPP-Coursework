/*
         Name: Ben Bryson
   Assignment: hw2
     Due Date: 9/29/2025
  Description: Takes a, b, c and outputs the real
               roots of the equation, if any,
               and never fails
   File Title: hw2.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() 
{

	double a, b, c, disc, x1, x2;
	bool much_greater;

	cout << "Enter a: ";
	cin >> a;
	cout << "Enter b: ";
	cin >> b;
	cout << "Enter c: ";
	cin >> c;
	cout << endl;
	
	cout << fixed << setprecision(2);
	
	if (b * b > 10*4*a*c)
	    much_greater = true;
	else
	    much_greater = false;

	if (much_greater == true)
	    cout << "The value of b^2, " << setw(4) << b * b
	    << ", is much greater than 10 * 4ac" << endl;

	disc = b * b - (4 * a * c);

	if (a == 0) 
	{
		cout << "You cannot divide by 0" << endl;
		return 0;
	}
	else if (disc > 0) 
	{
		x1 = (-b + sqrt(disc)) / (2 * a);
		x2 = (-b - sqrt(disc)) / (2 * a);
		cout << endl << "The roots of the equation are: " 
		<< setw(4) << x1 << " and " << x2 << endl;
	}
	else if (disc == 0) 
	{
		x1 = (-b + sqrt(disc)) / (2 * a);
		cout << endl << "The root of the equation is: " 
		<< setw(4) << x1 << endl;
	}
	else if (disc < 0)
		cout << endl << "There are no real roots" << endl;

	return 0;
}

/*
Sample output

Enter a: 1
Enter b: 167
Enter c: -4

The value of b^2, 27889.00, is much greater than 10 * 4ac

The roots of the equation are: 0.02 and -167.02

*/