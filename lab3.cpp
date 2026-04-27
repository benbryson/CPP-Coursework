/*
         Name: Ben Bryson
   Assignment: lab3
     Due Date: 10/6/2025
  Description: Write a program that uses function random(seed)
               to generate 10000 random numbers in range 
               [0, 5), and outputs average of all
               generated numbers
   File Title: lab3.cpp
*/
 
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double random(int &seed)
{
    const int MODULUS = 15749;
    const int MULTIPLIER = 69069;
    const int INCREMENT = 1;
    
    seed = ((MULTIPLIER*seed)+INCREMENT)%MODULUS;
    
    return double(seed)/MODULUS;
}

int main()
{
    int seed = 67;
    int count = 0;
    double num = 0;
    
    while (count < 10000)
    {
        num += random(seed)*5;
        count++;
    }
    
    num /= 10000;
    
    cout << fixed << setprecision(2);
    
    cout << "The average of the program was: " << num;
    
    return 0;
}

/*
Sample output

The average of the program was 2.49

*/