// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    // create integer array
    int numbers[3] = {6, 12, 24};

    // initialize sum variable to 0
    int sum = 0;
    
    // use void pointer to point to sum variable
    void* ptr = &sum;

    // assign address in ptr to integer pointer
    int* ptr_int = static_cast<int*>(ptr);
    
    // loop to iterate through the array
    for (int i = 0; i < 3; ++i) {
        
        // add current element to sum variable using ptr_int
        *ptr_int = *ptr_int + numbers[i];
    }
    
    // print the sum using ptr_int
    cout << *ptr_int << endl;

    return 0;
}