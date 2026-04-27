/*
         Name: Ben Bryson
   Assignment: lab2
     Due Date: 9/29/2025
  Description: Accepts integers until one that
               is divisible by both 2 and 3
               is entered, then outputs the
               number of integers entered
   File Title: lab2.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    int n;
    int count = 0;
    
    do
    {
        count++;
        cout << "Enter an integer: ";
        cin >> n;
        if ((n % 2 == 0) && (n % 3 == 0))
            cout << endl << "Number of integers entered was: " << count;
    } while ((n % 2 != 0) || (n % 3 != 0));

    return 0;
}

/*
Sample output

Enter an integer: 4
Enter an integer: 7
Enter an integer: 101
Enter an integer: 16
Enter an integer: 36

Number of integers entered was: 5

*/