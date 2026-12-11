// Replace ___ with your code

#include <iostream>
using namespace std;

// struct creation
struct Complex {
    double real;
    double imag;
};

int main() {

    // create struct variables
    Complex c1, c2, result;

    // get real and imag input for c1
    cin >> c1.real >> c1.imag; 

    // get real and imag input for c2
    cin >> c2.real >> c2.imag; 

    // subtract real and imaginary parts
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    
    cout << result.real << " + " << result.imag << "i";

    return 0;
}