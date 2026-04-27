/*
         Name: Ben Bryson
   Assignment: hw14
     Due Date: 12/11/2025
  Description: Uses the colaatz sequence to get n down to 1
               and prints the sequence of numbers as well as
               how many values in the sequence without using
               a counter
   File Title: hw14.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>

using namespace std;

void colaatz(int n, vector<int> &vec);

int main()
{
	int n;
	vector<int> v;

	cout << "Select any positive integer: ";
	cin >> n;

	cout << "\n";
	colaatz(n, v);
	
	cout << "\n\nNumber of values in the sequence: " << v.size();

	return 0;
}

void colaatz(int n, vector<int> &vec)
{
    cout << n << " ";
    vec.push_back(n);
    
	while (n != 1)
	{
		if (n % 2 == 0)
			n/=2;
		else
			n=3*n+1;
			
		cout << n << " ";
		vec.push_back(n);
	}
	
	return;
}

/*
Sample output

Select any positive integer: 7

7 22 11 34 17 52 26 13 40 20 10 5 16 8 4 2 1 

Number of values in the sequence: 17

*/