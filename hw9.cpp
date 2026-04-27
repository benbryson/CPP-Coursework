/*
         Name: Ben Bryson
   Assignment: hw9
     Due Date: 11/10/2025
  Description: Uses functions discussed in class to populate
               an array of size 20 with random integers in
               range [1, 5] and outputs array and array avg
   File Title: hw9.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

unsigned int seed = 18;

double random(unsigned int &seed);
void fill_array(int a[], int size, int min, int max);

int main()
{
	const int SIZE = 20;
	const int MIN = 1;
	const int MAX = 5;
	
	int array[SIZE];
	
	fill_array(array, SIZE, MIN, MAX);

	return 0;
}

void fill_array(int a[], int size, int min, int max)
{
    double avg = 0;
    
	for (int i=0; i<size; ++i)
	{
		a[i] = int(min+(max-min+1)*random(seed));
		cout << a[i] << " ";
		avg += a[i];
	}
	
	cout << fixed << setprecision(2);
	cout << "\n\nArray average: " << avg/size << endl;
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

5 1 1 3 2 1 4 3 4 4 5 1 1 2 2 3 4 4 2 1

Array average: 2.65

*/