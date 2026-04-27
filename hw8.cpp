/*
         Name: Ben Bryson
   Assignment: hw8
     Due Date: 11/03/2025
  Description: Generates 100 random points in unit square and
               outputs x and y coordinates of two points with
               the furthest distance between them
   File Title: hw8.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double random(unsigned int &seed);

int main()
{
	const int POINTS = 100;
	double x[POINTS];
	double y[POINTS];
	double x1, x2, y1, y2;
	double distance = 0;
	unsigned int seed = 42;

	for (int i=0; i<POINTS; i++)
	{
		x[i] = random(seed);
		y[i] = random(seed);
	}

	for (int i=0; i<POINTS; i++)
	{
		for (int k=i+1; k<POINTS; k++)
		{
			double dist_formula = sqrt(pow(x[k]-x[i], 2) + pow(y[k]-y[i], 2));

			if (dist_formula > distance)
			{
				x1 = x[i];
				x2 = x[k];
				y1 = y[i];
				y2 = y[k];

				distance = dist_formula;
			}
		}


	}

	cout << setprecision(3) << fixed;

	cout << "Point 1: (" << x1 << ", " << y1 << ")" << endl;
	cout << "Point 2: (" << x2 << ", " << y2 << ")" << endl;

	cout << endl;
	cout << "Greatest distance: " << distance << endl;


	return 0;
}

double random(unsigned int &seed)
{
	const int MODULUS = 15749;
	const int MULTIPLIER = 69069;
	const int INCREMENT = 1;

	seed = (MULTIPLIER * seed + INCREMENT) % MODULUS;
	return double(seed) / MODULUS;
}

/*
Sample output

Point 1: (0.037, 0.969)
Point 2: (0.983, 0.042)

Greatest distance: 1.324

*/