// Replace ___ with your code

#include<iostream>
using namespace std;

int main() {

    // lambda function that divides num1 and num2
    // store the function in the divide variable using the auto keyword
    auto divide = []  (int num1, int num2) {

        // return num1 / num2
        // convert num1 to double
        return double(num1) / num2;
    };

    // get integer inputs
    int num1, num2;
    cin >> num1 >> num2;
    
    // call the lambda function
    // pass num1 and num2 as arguments
    cout << divide(num1, num2);
    
    return 0;
}