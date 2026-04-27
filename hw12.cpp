/*
         Name: Ben Bryson
   Assignment: hw12
     Due Date: 11/20/2025
  Description: Makes array of size 100 of Points and outputs
               the coordinates of three points that make the
               triangle with the smallest area
   File Title: hw12.cpp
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
void triangle_area(Point a[], Point &coord1, Point &coord2, Point &coord3);

int main()
{
	Point a[SIZE], coord1, coord2, coord3;

	fill_array(a);
	triangle_area(a, coord1, coord2, coord3);
	
	cout << fixed << setprecision(3);

	cout << "Points that created the triangle with the smallest ";
	cout << "area were: (" << coord1.x << "," << coord1.y; 
	cout << "), (" << coord2.x << "," << coord2.y << "), and (";
	cout << coord3.x << "," << coord3.y << ")";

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

void triangle_area(Point a[], Point &coord1, Point &coord2, Point &coord3)
{
	double area = 1000;
	double side1, side2, side3, s;

	for (int i=0; i<SIZE; i++)
	{
		for (int j=i+1; j<SIZE; j++)
		{
			for (int k=j+1; k<SIZE; k++)
			{
			    side1 = sqrt(pow(a[j].x-a[i].x, 2) + pow(a[j].y-a[i].y, 2));
			    side2 = sqrt(pow(a[k].x-a[j].x, 2) + pow(a[k].y-a[j].y, 2));
			    side3 = sqrt(pow(a[i].x-a[k].x, 2) + pow(a[i].y-a[k].y, 2));
			    
			    s = (side1 + side2 + side3) / 2.0;
			    
			    if (sqrt(s * (s - side1) * (s - side2) * (s - side3)) < area)
			    {
			        area = sqrt(s * (s - side1) * (s - side2) * (s - side3));
			        
			        coord1 = {a[i].x, a[i].y};
			        coord2 = {a[j].x, a[j].y};
			        coord3 = {a[k].x, a[k].y};
			    }
			}
		}
	}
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

Points that created the triangle with the smallest area were: (0.410,0.667), (0.156,0.605), and (0.495,0.687)

*/
