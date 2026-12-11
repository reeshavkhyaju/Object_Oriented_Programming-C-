// Replace ___ with your code

#include <iostream>
using namespace std;

// create struct Complex with alias complex_t
typedef struct Complex {
    double real;
    double imag;
} complex_t;

int main() {

    // create struct variables
    complex_t c1, c2;
    
    // get real and imag input for c1
    cin >> c1.real >> c1.imag;

    // get real and imag input for c2
    cin >> c2.real >> c2.imag;

    // create result variable
    complex_t result;

    // subtract real and imaginary parts
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;

    cout << result.real << " + " << result.imag << "i";

    return 0;
}