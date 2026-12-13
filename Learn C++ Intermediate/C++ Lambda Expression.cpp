// Replace ___ with your code

#include<iostream>
using namespace std;

int main() {

    // lambda function that prints "Lambda expressions are fun"
    // store the function in the message variable using the auto keyword
    auto message = []  () {
        cout << "Lambda expressions are fun";
    };

    // call the lambda function
    message();
    
    return 0;
}