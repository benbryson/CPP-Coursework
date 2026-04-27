/*
         Name: Ben Bryson
   Assignment: lab6
     Due Date: 11/03/2025
  Description: Uses fill_array to populate array of size 10
               in range [10, 30] with distinct random integers
   File Title: lab6.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

unsigned int seed = 76;

double random(unsigned int &seed);
void fill_array(int a[], int size, int min, int max);

int main()
{
    const int SIZE = 10;
    const int MIN = 10;
    const int MAX = 30;
	int array[SIZE];
	
	fill_array(array, SIZE, MIN, MAX);
	
	return 0;
}

void fill_array(int a[], int size, int min, int max)
{
    for(int i=0; i<size; i++)
    {
        a[i] = int(min+(max-min+1)*random(seed));
        
        for(int k=0; k<i; k++)
        {
            while(a[i] == a[k])
               a[i] = int(min+(max-min+1)*random(seed)); 
        }
        
        cout << a[i] << " ";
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

16 25 12 22 10 18 15 13 30 11

*/