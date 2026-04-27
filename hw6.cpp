/*
         Name: Ben Bryson
   Assignment: hw6
     Due Date: 10/16/2025
  Description: Accepts height h and bounciness ratio
               and outputs distance traveled by ball
               until it stops bouncing
   File Title: hw6.cpp
*/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() 
{
    double height, bounce;
    double count = 0.0;
    
    cout << "Enter the height of the ball in feet: ";
    cin >> height;
    cout << "Enter the ball's bounciness, between 0 and 1: ";
    cin >> bounce;
    cout << endl;
    
    cout << fixed << setprecision(2);
    
    if (height < 0) 
    {
        cout << "Invalid" << endl;
        return 0;
    }
    else if ((bounce < 0) || (bounce >= 1))
    {
        cout << "Invalid" << endl;
        return 0;
    }
    else 
    {
        
        count += height;
        /*below i use .001 because when the bounce
        height becomes so small eventually it's just
        like molecular, negligible
        */
        while (height > 0.001) 
        {
            height = height * bounce;
            count += height * 2;
        }
        
        cout << "The total distance traveled by the ball was: " 
        << setw(4) << count << endl;
        return 0;
    }
    
    return 0;
}

/*
Sample output

Enter the height of the ball: 100
Enter the ball's bounciness, between 0 and 1: .75

The total distance traveled by the ball was: 700.00

*/