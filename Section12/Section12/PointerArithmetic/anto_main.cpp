#include <iostream>
using namespace std;

// int main() {
// //create and array called scores

// int scores [] = {100,95,89,68,-1};

// //create an pointer with assigning scores to this array
// int *score_ptr {scores};

// //use a while loop to loop thru the array until it hits -1
//  while (*score_ptr != -1)
//  {
//      cout << *score_ptr << endl;
//      score_ptr++;
//  }
//     return 0;
// }

//prototyoe function
void swapPointers(int *ptr1, int *ptr2);

int main() 
{
   int a {5};
   int b {10};

   int *ptrA = &a;
   int *ptrB = &b;
  swapPointers(ptrA , ptrB);

    return 0;
}

void swapPointers(int *ptr1, int *ptr2) 
{

    if (ptr1 == nullptr || ptr2 == nullptr) {
        return;
    }
    cout << "Calling the pointer function" <<  endl;
    int tmp = *ptr1 ;
    
     cout << "the dereferenc value of a is " << *ptr1 << endl;

     
     cout << "the dereferenc value of b is " << *ptr2 << endl;
     *ptr1 = *ptr2;
     *ptr2 = tmp; 
    cout << "the dereferenc value  after of a is " << *ptr1 << endl;
    cout << "the dereferenc value after of b is " << *ptr2 << endl;
}

