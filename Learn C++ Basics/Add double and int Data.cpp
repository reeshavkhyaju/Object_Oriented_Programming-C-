#include <iostream>
using namespace std;

int main() {

    // create number1 and number2 variables
    int number1 = 34;
    double number2 = 54.9;

    // add number1 and number2 by explicitly converting number1 to double
    double result = double(number1) + number2;

    // print the result
    cout << result;

    return 0;
}