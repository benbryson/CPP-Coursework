/*
         Name: Ben Bryson
   Assignment: lab11
     Due Date: 12/08/2025
  Description: Makes vector with 10 Pair structures with small
               characters and ints in [5,10] range, then prints
               the original vector, one with its pairs sorted by
               descending int order, and one by descending char order
   File Title: lab11.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>

using namespace std;

unsigned int seed = (unsigned int)clock();

const int SIZE = 10;
const double MIN = 5;
const double MAX = 10;

struct Pair
{
	char ch;
	int n;
};

vector<Pair> v;

bool compare_1(const Pair &p, const Pair &q);
bool compare_2(const Pair &p, const Pair &q);
double random(unsigned int &seed);
void fill_vector(vector<Pair> &vec);
void print_vector(vector<Pair> &vec);

int main()
{
	fill_vector(v);
	print_vector(v);
	
	cout << "\n\n";
	
	sort(v.begin(), v.end(), compare_1);
	print_vector(v);
	
	cout << "\n\n";
	
	sort(v.begin(), v.end(), compare_2);
	print_vector(v);

	return 0;
}

void fill_vector(vector<Pair> &vec)
{
	for (int i=0; i<SIZE; i++)
	{
		Pair p;

		p.ch = random(seed)*(122-97+1)+97; //i looked this up which is ascii
		p.n = int(random(seed)*(MAX-MIN+1)+MIN);
		vec.push_back(p);
	}
}

void print_vector(vector<Pair> &vec)
{
	for (int i=0; i<SIZE; i++)
	{
		cout << setw(2) << vec[i].n << " ";
	}
	
	cout << endl;
	for (int i=0; i<SIZE; i++)
	{
	    cout << setw(2) << vec[i].ch << " ";
	}
}

bool compare_1(const Pair &p, const Pair &q )
{
return p.n > q.n;
}

bool compare_2(const Pair &p, const Pair &q )
{
return p.ch > q.ch;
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

 9  6 10  5  9  7  7  5  9  7 
 h  r  p  z  m  g  u  l  t  x 

10  9  9  9  7  7  7  6  5  5 
 p  h  m  t  g  u  x  r  z  l 

 5  7  7  9  6 10  9  5  9  7 
 z  x  u  t  r  p  m  l  h  g

*/