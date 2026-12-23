//boilerplate code
#include <iostream>

using namespace std;


 int main() {
// create an array
int scores [] = {100, 200, 300};

//create a pointer to the array

int *score_ptr = {scores};

cout << scores << endl;

cout << *score_ptr << endl;

cout << "scores dereference " << *(scores + 1) << endl;

//print out he value of the array


    return 0;
 }
