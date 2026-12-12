// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    // create integer and character variables
    int number = 666;
    char alphabet = 'd';
    
    // create void pointer
    // assign address of number to ptr
    void* ptr = &number;

    // print the value of number using ptr
    cout << *(int*)ptr << endl;

    // reassign address of alphabet to ptr
    ptr = &alphabet;    
    
    // print the value of alphabet using ptr
    cout << *(char*)ptr << endl;

    return 0;
}