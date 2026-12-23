#include <iostream>
//protytype
int find_max_elelent(int* arr, int size);

int main() {

 int arr[] = {5, 6, 7,4, 4};

   find_max_elelent(arr, 5);

    std::cout << "Hello world" << std::endl;
}


int find_max_elelent(int* arr, int size) {

int max_element = *arr;

 for (int i = 0; i < size ; i++)
  {
    if (*(arr + 1) > max_element) {
        max_element = *(arr + 1);
    }
  }
 std::cout << max_element << std::endl;
return max_element;
}