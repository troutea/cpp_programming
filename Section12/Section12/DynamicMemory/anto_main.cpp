//boiler plate code

#include <iostream>
using namespace std;

int main() {


//create a pointer

int *int_ptr {nullptr};

//allocate memory for it
int_ptr = new int; 

cout << "hello" << endl;
cout << int_ptr << endl;

//deallocate memory for it
delete int_ptr;
//create another pointer of doubles

//double *double_ptr {nullptr};

size_t size{0};


cout << "Enter the size " ;
cin >> size;

cout << "the size is " << size << endl;


//allocate memory for it
double *double_ptr {nullptr};

double_ptr = new double[size];

cout << double_ptr << endl;

// the user how much memeory they want allocatedask the user

//add code to deallocate the memory for it

return 0;

}