// Replace ___ with your code

#include<iostream>
using namespace std;

int main() {

    // get integer input
    int num1, num2;
    cin >> num1 >> num2;

    // capture num1 and num2 by value
    // HINT: separate the variables by a comma
    auto sum = [num1, num2] () {

        // return the sum of num1 and num2
        return num1 + num2;
    };

    // print the return value of the sum() lambda
    cout << sum();

    return 0;
}