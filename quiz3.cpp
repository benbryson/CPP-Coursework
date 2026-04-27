/*
         Name: Ben Bryson
   Assignment: quiz3
     Due Date: 11/20/2025
  Description: Makes two-dimensional array filled with random
               integers and outputs a symmetric array
   File Title: quiz3.cpp
*/

#include <iomanip>
#include <iostream>
#include <cmath>

using namespace std;

const int MIN = 10;
const int MAX = 20;
const int SIZE = 8;

unsigned int seed = (unsigned int)clock();

int random_int(int MIN, int MAX);
double random(unsigned int &seed);
void fill_array(int a[][SIZE]);
void print_array(int a[][SIZE]);

int main()
{
    int arr[SIZE][SIZE];
    
    fill_array(arr);
    print_array(arr);
    
    return 0;
}

int random_int(int MIN, int MAX)
{
    return int(MIN+(MAX-MIN+1)*random(seed));
}

void fill_array(int a[][SIZE])
{
    for (int i=0; i<SIZE; i++)
    {
        for (int j=i; j<SIZE; j++)
        {
            int r = random_int(MIN, MAX);
            
            a[i][j] = r;
            a[j][i] = r;
        }
    }
}

void print_array(int a[][SIZE])
{
    cout << "Generated symmetric array" << endl;
    
    for (int i=0; i<SIZE; i++)
    {
        for (int j=0; j<SIZE; j++)
        {
            cout << a[i][j] << " ";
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

Generated symmetric array
15 11 13 16 10 19 12 17 
11 11 14 17 17 14 11 11 
13 14 11 17 14 11 10 13 
16 17 17 19 18 12 13 12 
10 17 14 18 18 14 12 17 
19 14 11 12 14 11 13 10 
12 11 10 13 12 13 10 14 
17 11 13 12 17 10 14 15

*/