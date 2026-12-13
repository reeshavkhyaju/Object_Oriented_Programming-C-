// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    // create try block
    try {

        // get user input for marks
        int marks;
        cin >> marks;

        // check if marks is less than 0 or greater than 100
        if (marks < 0 || marks > 100)
            // throw the integer -1
            throw -1;

        // print the marks
        cout << marks;
    }

    // create catch block with an integer parameter
    catch (int num) {
        
        // print custom error message
        cout << "Marks can neither be negative nor greater than 100";
    }
    
    return 0;
}