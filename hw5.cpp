/*
         Name: Ben Bryson
   Assignment: hw5
     Due Date: 10/13/2025
  Description: Uses function random to estimate
               the value of pi
   File Title: hw5.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double random(unsigned int &seed);

int main()
{
    unsigned int seed = 87;
    int in_circle = 0;
    int total = 100000;
    double x, y, pi;
    
    for (int i=0; i<total; i++) 
    {
        x = random(seed) * 2 - 1;
        y = random(seed) * 2 - 1;
    
    if (x * x + y * y <= 1)
        in_circle++;
    }
    
    cout << fixed << setprecision(5);
    
    pi = 4.0 * in_circle / total;
    cout << "Estimated pi is: " << pi << endl;
        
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

Estimated pi is: 3.12784

*/