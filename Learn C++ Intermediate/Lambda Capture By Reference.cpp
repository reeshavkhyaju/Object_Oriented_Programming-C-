// Replace ___ with your code

#include<iostream>
using namespace std;

int main() {

    // get integer input
    int num1, num2;
    cin >> num1 >> num2;

    // create total variable
    int total;
    
    // capture num1 and num2 by value
    // capture total by reference
    auto sum = [num1, num2, &total] () {

        // add num1 and num2
        // store the result in total
        total = num1 + num2;
    };

    // call the sum() lambda
    sum();
    
    // print the total variable
    cout << total;

    return 0;
}