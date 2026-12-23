// Section 12
// Passing Pointers 2
#include <iostream>
#include <string>


using namespace std;


void swap(int *a, int *b) {
 
    int temp = *a;
    *a = *b;
    *b = temp;

}

int main () {
  int x {100}, y {200};

  swap(&x, &y);

  cout << "x=  " << x << "y = " << y << endl;

}