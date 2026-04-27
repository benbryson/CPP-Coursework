/*
         Name: Ben Bryson
   Assignment: lab10
     Due Date: 12/01/2025
  Description: Makes double vector of size 6 in range [1.0, 5.0]
               with random numbers and prints it forwards and
               backwards
   File Title: lab10.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>

using namespace std;

unsigned int seed = (unsigned int)clock();

const int SIZE = 6;
const double MIN = 1.0;
const double MAX = 5.0;

double random(unsigned int &seed);
void fill_vector(vector<double> &vec);
void print_vector(vector<double> &vec);

int main()
{
	vector<double> v;

	fill_vector(v);
	print_vector(v);

	return 0;
}

void fill_vector(vector<double> &vec)
{
	for (int i=0; i<SIZE; i++)
		vec.push_back(random(seed)*(MAX-MIN)+MIN);
}

void print_vector(vector<double> &vec)
{
	for (int i=0; i<SIZE; i++)
		cout << vec[i] << " ";

	cout << endl;

	for (int i=vec.size()-1; i>-1; i--)
		cout << vec[i] << " ";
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

2.71871 2.74005 4.30561 3.94977 2.98133 1.63039
1.63039 2.98133 3.94977 4.30561 2.74005 2.71871

*/