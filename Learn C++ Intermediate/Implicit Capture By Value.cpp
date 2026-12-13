// Replace ___ with your code

#include<iostream>
using namespace std;

int main() {

    // get integer input
    int num1, num2, num3, num4;
    cin >> num1 >> num2 >> num3 >> num4;

    // capture all variables using
    // implicit capture by value
    auto product = [=] () {

        // return the product of the 4 variables
        return num1 * num2 * num3 * num4;
    };

    // print the return value of product()
    cout << product();

    return 0;
}