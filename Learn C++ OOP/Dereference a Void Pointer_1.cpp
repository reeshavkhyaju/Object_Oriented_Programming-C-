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

    // loop to iterate through the array
    for (int i = 0; i < 3; ++i) {
        
        // add current array element to sum variable using ptr
        // use static_cast
        *static_cast<int*>(ptr) = *static_cast<int*>(ptr) + numbers[i];
    }
    
    // print the sum using ptr
    // use static_cast
    cout << *static_cast<int*>(ptr) << endl;

    return 0;
}