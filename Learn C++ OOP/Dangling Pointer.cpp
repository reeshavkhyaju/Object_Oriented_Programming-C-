// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    // dynamically create double variable ptr
    double* ptr = new double;

    // assign 7.856 to the dynamically created variable
    *ptr = 7.856;

    // print the value in the pointer by dereferencing it    
    cout << *ptr << endl;

    // deallocate the memory
    delete ptr;
    
    // nullify the dangling pointer
    ptr = NULL;
    
    // print the address stored in the pointer
    cout << ptr << endl;

    return 0;
}