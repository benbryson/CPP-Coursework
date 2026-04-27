/*
         Name: Ben Bryson
   Assignment: hw10
     Due Date: 11/10/2025
  Description: Makes 2 dimensional character array a of 
               dimensions [5x10], fills it with random 
               capital letters, and outputs it in matrix format
   File Title: hw10.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

unsigned int seed = 51;

const int ROWS = 5;
const int COLS = 10;

double random(unsigned int &seed);
void fill_array(char a[][COLS], char b[]);

int main()
{
	char letters[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 
	                  'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 
	                  'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};
	char a[ROWS][COLS];


	fill_array(a, letters);

	return 0;
}

void fill_array(char a[][COLS], char b[])
{
	for(int r=0; r<ROWS; r++)
	{
		for(int c=0; c<COLS; c++)
		{
			a[r][c] = b[int(26*random(seed))];
			
			cout << a[r][c] << " ";
		}
		cout << endl;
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

R F N F W N Y E A T
B I B X W I B N M N
D T Z U C E T D G K
R W S C X Q I V Z H
I T O Y B N Q Y R E

*/