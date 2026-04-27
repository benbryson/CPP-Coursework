/*
         Name: Ben Bryson
   Assignment: lab7
     Due Date: 11/10/2025
  Description: Creates structure Record of size 10 with
               random char, int, and double values
   File Title: lab7.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

unsigned int seed = (unsigned int)clock();

const int SIZE = 10;
const int MIN = 5;
const int MAX = 10;
const char ALPHABET[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h',
                         'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q',
                         'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

struct Record
{
	char ch;
	int n;
	double x;
};

double random(unsigned int &seed);
void fill_array(Record a[]);
void print_array(Record a[]);

int main()
{
	Record a[SIZE];

	fill_array(a);
	print_array(a);

	return 0;
}

void fill_array(Record a[])
{
	for (int i=0; i<SIZE; i++)
	{
		a[i].ch = ALPHABET[int(random(seed)*26)];
		a[i].n = int(MIN+(MAX-MIN+1)*random(seed));
		a[i].x = MIN+(MAX-MIN+1)*random(seed);
	}
}

void print_array(Record a[])
{
    cout << fixed << setprecision(2);
    cout << "char" << setw(8) << "int";
    cout << setw(11) << "double" << endl;
    
	for (int i=0; i<SIZE; i++)
	{
        cout << setw(4) << a[i].ch << setw(8) << a[i].n;
        cout << setw(11) << a[i].x << endl;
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

char     int     double
   b       8       9.91
   d       5       5.12
   c       8       6.80
   k       9       8.52
   z       5       9.44
   t       8      10.68
   a       9       9.76
   h       9       7.52
   l      10       5.85
   b       8       8.99

*/