/*
         Name: Ben Bryson
   Assignment: final
     Due Date: 12/18/2025
  Description: Fills array with small characters and checks if
               it's a palindrome, then makes a palindrome and
               checks again
   File Title: final.cpp
*/

#include <iomanip>
#include <iostream>
#include <cmath>

using namespace std;

const int SIZE = 4;
const char letters[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 
                        'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 
                        'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

unsigned int seed = (unsigned int)clock();

double random(unsigned int &seed);
void fill_random(char a[]);
void determine_palindrome(char a[]);
void fill_palindrome(char a[]);

int main()
{
	char a[SIZE];

	cout << endl;
	fill_random(a);
	determine_palindrome(a);
	fill_palindrome(a);
	determine_palindrome(a);
	cout << endl;

	return 0;
}

void fill_random(char a[])
{
	for (int i=0; i<SIZE; i++)
	{
		a[i] = letters[int(26*random(seed))];
	}
}

void determine_palindrome(char a[])
{
	for (int i=0; i<SIZE; i++)
	{
		cout << a[i] << " ";
	}

	for (int i=0; i<SIZE/2; i++)
	{
		if (a[i] != a[SIZE - 1 - i])
		{
			cout << endl << "Not a palindrome." << endl;
			return;
		}
	}

	cout << endl << "Is a palindrome." << endl;
}

void fill_palindrome(char a[])
{
	for (int i=0; i<SIZE/2; i++)
	{
		a[i] = letters[int(26*random(seed))];
		a[SIZE-1-i] = a[i];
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


n b k f 
Not a palindrome.
o y y o 
Is a palindrome.

*/