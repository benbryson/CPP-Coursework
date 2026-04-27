/*
         Name: Ben Bryson
   Assignment: quiz1
     Due Date: 10/16/2025
  Description: Sequence of squares starting at 4
               which halves until the sum of it all
               equals 252/32, then outputs # of squares
   File Title: q1.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
int square = 0;
double area = 4;
double area_sum = 0;

	do
	{
	    area_sum += area;
		area /= 2;
		square++;
	} while (area_sum != 255.0/32);

cout << fixed << setprecision(1);

cout << "The number of squares counted was: " << square << endl;

return 0;
}

/*
Sample output

The number of squares counted was: 8

*/