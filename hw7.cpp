/*
         Name: Ben Bryson
   Assignment: hw7
     Due Date: 10/27/2025
  Description: Using equations given by the professor
               find the fastest time from boat to hotel,
               with random number generation
   File Title: hw7.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
	double x, y, z, f1, f2, f3, t;
	double fastest = 999999;
	srand(32);

	cout << fixed << setprecision(3);


	for(int i = 0; i < 10000; i++)
	{
		f1 = rand() / double(RAND_MAX);
		f2 = rand() / double(RAND_MAX);
		f3 = rand() / double(RAND_MAX);

		x = 15 * f1 / (f1 + f2 + f3);
		y = 15 * f2 / (f1 + f2 + f3);
		z = 15 * f3 / (f1 + f2 + f3);

		t = (sqrt(8*8 + x*x) / 3) + (y/5) + (sqrt(6*6 + z*z)/4);

		if (t < fastest)
		{
			fastest = t;

			cout << "x: " << x << endl;
			cout << "y: " << y << endl;
			cout << "z: " << z << endl;
			cout << endl;

			cout << "Best time recorded was: " << t << " hours" << endl;
			cout << endl;
		}
	}

	return 0;
}

/*
Sample output

x: 3.718
y: 5.781
z: 5.501

Best time recorded was: 6.132 hours

... (lots of generations later)

x: 5.993
y: 0.948
z: 8.059

Best time recorded was: 6.033 hours

*/
