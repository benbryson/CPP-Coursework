/*
         Name: Ben Bryson
   Assignment: lab5
     Due Date: 10/27/2025
  Description: Create array of size 50 and generate random
               integers between 3 and 7, outputting the
               positions of the array that equal 4
   File Title: lab5.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double random(unsigned int &seed);

int main()
{
	const int SIZE = 50;
	const int LOW = 3;
	const int MAX = 7;
	unsigned int seed = 6;
	int a[SIZE];

	cout << "The array equals 4 at: ";

	for (int i=0; i<SIZE; i++)
	{
		a[i] = int(LOW + (MAX - LOW + 1) * random(seed));

		if (a[i] == 4)
			cout << i << " ";
	}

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

The array equals 4 at: 0 1 3 7 18 22 31 33 34 36 44 45

*/