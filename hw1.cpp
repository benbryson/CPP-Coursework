/*
         Name: Ben Bryson
   Assignment: hw1
     Due Date: 9/25/2025
  Description: Determine if a, b, c make a
               triangle then output area if so
   File Title: hw1.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() 
{

	double a, b, c, s, area;

	cout << "Enter a: ";
	cin >> a;
	cout << "Enter b: ";
	cin >> b;
	cout << "Enter c: ";
	cin >>c;

	s = (a+b+c)/2.0;

	cout << fixed << setprecision(2);

	if ((a + b > c) && ( a + c > b) && ( b + c >a))
	{
		area = sqrt(s * (s - a) * (s - b) * (s - c));
		cout << endl;
		cout << "The area is: " << area << endl;
	}
	else
	{
		cout << "The values a, b, and c do not form a triangle."
		     << endl;
	}

	return 0;
}

/*
Sample output

Enter a: 3
Enter b: 7
Enter c: 5

The area is: 6.50

*/