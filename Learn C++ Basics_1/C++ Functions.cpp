// Replace ___ with your code

#include <iostream>
using namespace std;

// function definition
int get_product(int number1, int number2) {

    // multiply number1 and number2
    int product = number1 * number2;

    // return the result
    return product;
}

int main() {

    // get integer input from the user
    int n1, n2;
    cin >> n1 >> n2;

    // call the function with arguments n1 and n2
    // store the returned value in the result variable
    int result = get_product(n1, n2);
    cout << result;

    return 0;
}