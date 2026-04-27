/*
         Name: Ben Bryson
   Assignment: quiz2
     Due Date: 11/03/2025
  Description: Approximates square root using babylonian
               method and compares it to built-in
               square root function
   File Title: q2.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void babylon_sqrt(double a)
{
	double x = a / 5;
	double x_new;

	if (a < 0)
	{
		cout << "Invalid" << endl;
		return;
	}

	cout << setprecision(8) << fixed;

	if (a == 0)
	{
		cout << setw(15) << "babylon_sqrt(" << a << ") = " << 0.0 << endl;
		return;
	}

	for (int i=0; i<10; i++)
	{
		x_new = (x + a / x) / 2;
		x = x_new;
	}

	cout << setw(15) << "babylon_sqrt(" << a << ") = " << x_new << endl;
}

void built_in_sqrt(double a)
{
	double num = sqrt(a);

	if (a < 0)
	{
		cout << "Invalid" << endl;
		return;
	}

	cout << setprecision(8) << fixed;
	cout << setw(15) << "built_in_sqrt(" << a << ") = " << num << endl;
}

int main()
{
	double a;

	cout << "Enter a number greater than or equal to 0: ";
	cin >> a;
	cout << endl;

	babylon_sqrt(a);
	built_in_sqrt(a);

	return 0;
}

/*
Sample output

Enter a number greater than or equal to 0: 50

  babylon_sqrt(50.00000000) = 7.07107843
 built_in_sqrt(50.00000000) = 7.07106781

*/