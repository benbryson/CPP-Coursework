/*
         Name: Ben Bryson
   Assignment: hw4
     Due Date: 10/4/2025
  Description: Determine if a, b, c make a
               triangle using Heron's formula
               and with do loops, then output
               area if a triangle
   File Title: hw4.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() 
{

	double a, b, c, s, area;
	bool end = false;

    do
    {
	    cout << "Enter a: ";
	    cin >> a;
	    cout << "Enter b: ";
	    cin >> b;
	    cout << "Enter c: ";
	    cin >>c;
	    cout << endl;

	    s = (a+b+c)/2.0;

	    cout << fixed << setprecision(2);

	    if ((a + b > c) && ( a + c > b) && ( b + c >a))
	    {
		    area = sqrt(s * (s - a) * (s - b) * (s - c));
		    cout << endl;
		    cout << "The area is: " << area << endl;
		    end = true;
	    }
	    else
	    {
		    cout << "The values a, b, and c do not form a triangle."
		    << endl;
		    cout << endl;
	    }
    } while (end == false);

	return 0;
}

/*
Sample output

Enter a: 1234
Enter b: 1
Enter c: 1

The values a, b, and c do not form a triangle.

Enter a: 1
Enter b: 1
Enter c: 1

The area is: 0.43

*/