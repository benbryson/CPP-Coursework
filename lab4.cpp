/*
         Name: Ben Bryson
   Assignment: lab4
     Due Date: 10/20/2025
  Description: Uses random(seed) to make random_int,
               then generate random numbers and
               output how many generations it took
               to get the number 6 seven times
   File Title: lab4.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double random(unsigned int &seed);

int random_int(unsigned int &seed)
{
	int value = int(random(seed) * 6) + 5;
	return value;
}

int main()
{
	unsigned int seed = 17;
	int six_count = 0;
	int count = 0;

	do 
	{
		int val = random_int(seed);

		if (val == 6)
			six_count++;
			
		count++;
	} while (six_count < 7);

	cout << "Number of integers generated was: " << count << endl;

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

Number of integers generated was: 31

*/