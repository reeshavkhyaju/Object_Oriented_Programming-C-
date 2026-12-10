#include <iostream>
using namespace std;

int main() {

    int number;

    // get integer input from the user
    cin >> number;

    // check if number is even or odd
    if (number % 2 == 0) {
        cout << "even";
    }
    else {
        cout << "odd";
    } 
    
    return 0;
}