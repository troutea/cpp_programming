#include <iostream>
#include <string>

class MyClass {
    public:
    int myNum;
    std::string MyString;

    private:


    protected:
};

int main() {
std::cout << "Hello World" << std::endl;

MyClass myObj;

myObj.myNum = 15;
myObj.MyString = "Some Text";

std::cout << myObj.myNum << "\n";
std::cout << myObj.MyString << "\n";
return 0;


}