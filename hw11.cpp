/*
         Name: Ben Bryson
   Assignment: hw11
     Due Date: 11/17/2025
  Description: Uses structure Point, fills it with 100 random
               points, and outputs the number of points with
               distances between them greater than 1
   File Title: hw11.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

unsigned int seed = (unsigned int)clock();

const int SIZE = 100;

struct Point
{
	double x, y;
};

double random(unsigned int &seed);
void fill_array(Point a[]);
int greater_distance(Point a[]);

int main()
{
	Point a[SIZE];

	fill_array(a);
	int dist = greater_distance(a);

	cout << "Number of point pairs with distance > 1: ";
	cout << dist;

	return 0;
}

void fill_array(Point a[])
{
	for (int i=0; i<SIZE; i++)
	{
		a[i].x = random(seed);
		a[i].y = random(seed);
	}
}

int greater_distance(Point a[])
{
	int count = 0;

	for (int i=0; i<SIZE; i++)
	{
		for (int j=i+1; j<SIZE; j++)
		{
			if (sqrt(pow(a[j].x-a[i].x, 2)+pow(a[j].y-a[i].y, 2)) > 1)
				count++;
		}
	}

	return count;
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

Number of point pairs with distance > 1: 150

*/
