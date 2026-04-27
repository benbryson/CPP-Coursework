/*
         Name: Ben Bryson
   Assignment: hw3
     Due Date: 10/02/2025
  Description: Accepts int from 1-5 and outputs
               1 + 1/2 + 1/3 ... + 1/n
   File Title: hw3.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() 
{
    int n;
    int denominator = 1;
    double sum;
    
    cout << "Enter an integer between 1 and 5, inclusive: ";
    cin >> n;
    cout << endl;
    
    cout << fixed << setprecision(2);
    
    if (n < 1) 
    {
        cout << "Invalid" << endl;
        return 0;
    }
    if (n > 5) 
    {
        cout << "Invalid" << endl;
        return 0;
    }
    else 
    {
        while (denominator <= n) 
        {
            sum += 1.0 / denominator;
            denominator++;
        }
        cout << "The sum of your selected number is: " 
        << setw(4) << sum << endl;
        return 0;
    }
    
    return 0;
}

/*
Sample output

Enter an integer between 1 and 5, inclusive: 4

The sum of your selected number is: 2.08

*/