// Replace ___ with your code

#include<iostream>
using namespace std;

int main() {

    // lambda function with explicit return type 'double'
    // returns the product or division depending on operation
    auto operation = []  (int num1, int num2,  char op) -> double {
        
        // return product if op is '*'
        if (op == '*') {
            return num1 * num2;
        }
        
        // return result of division if op is '/'
        // use type conversion to get a double value
        else if (op == '/') {
            return double(num1) / num2;
        }
        
        // return 0 for invalid operator
        else {
            return 0;
        }
    };

    // get integer inputs
    int num1, num2;
    cin >> num1 >> num2;
    
    // get character input
    char op;
    cin >> op;

    // call the operation function
    // with num1, num2, op as arguments
    cout << operation(num1, num2, op); 

    return 0;
}