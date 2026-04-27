/*
         Name: Ben Bryson
   Assignment: hw13
     Due Date: 11/24/2025
  Description: Compares a recursive function and Binet's formula
               to find the user input nth term of the Fibonacci
               sequence
   File Title: hw13.cpp
*/

#include <iomanip>
#include <iostream>
#include <cmath>

using namespace std;

int fib_recursion(int n);
int fib(int n);

int main()
{
	int n;

	cout << "Enter an integer n: ";
	cin >> n;

	cout << "\nComputation of the binomial: " << fib_recursion(n) << endl;
	cout << "Binet's formula for n gives: " << fib(n) << endl;

	return 0;
}

int fib_recursion(int n)
{
	if (n == 0)
		return 0;
	else if ((n == 1) || (n == 2))
		return 1;
	else
		return fib_recursion(n-1) + fib_recursion(n-2);
}

int fib(int n)
{
	return (1/sqrt(5))*(pow(((1+sqrt(5))/2), n) - pow(((1-sqrt(5))/2), n));
}

/*
Sample output

Enter an integer n: 8

Computation of the binomial: 21
Binet's formula for n gives: 21

*/