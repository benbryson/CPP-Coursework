/*
         Name: Ben Bryson
   Assignment: lab9
     Due Date: 11/24/2025
  Description: Testing vector declarations
   File Title: lab9.cpp
*/

#include <vector>
#include <cassert>

using namespace std;

struct Node
{
	Node()
	{
		int_value = 6;
		double_value = 7.0;
	}
	int int_value;
	double double_value;
};

int main()
{
	vector<double> double_vec;
	vector<int> int_vec(67, 7);
	vector<Node> node_vec(670);

	assert (double_vec.size() == 0);
	assert(int_vec.size() == 67);
	assert(int_vec[0] == 7);
	assert(node_vec.size() == 670);
	assert(node_vec[9].int_value == 6);
	assert(node_vec[9].int_value == 6);
	assert(node_vec[9].double_value == 7.0);

	return 0;
}


/*
Sample output


*/
