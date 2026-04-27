/*
         Name: Ben Bryson
   Assignment: lab8
     Due Date: 11/17/2025
  Description: Uses a recursive function "n choose k" to
               compute and output the binomial with user
               input values for n and k
   File Title: lab8.cpp
*/

#include <iomanip>
#include <iostream>
#include <cmath>

using namespace std;

int binomial(int n, int k);

int main()
{
    int n, k;
    
    cout << "Enter an integer n: ";
    cin >> n;
    cout << "Enter an integer k: ";
    cin >> k;
    
    cout << "\nComputation of the binomial: " << binomial(n, k);
    
    return 0;
}

int binomial(int n, int k)
{
    if ((k == 0) || (k == n))
        return 1;
    else
        return binomial(n-1, k) + binomial(n-1, k-1);
}

/*
Sample output

Enter an integer n: 4
Enter an integer k: 2

Computation of the binomial: 6

*/
