// Replace ___ with your code

#include <iostream>
using namespace std;

class Complex {
public:

    // create variables
    double real;
    double imag;

    // Overload the - operator
    Complex operator - (Complex obj) {
        
        // create the result object
        Complex result;
        
        // subtract the real and imaginary parts separately
        result.real = this->real - obj.real;
        result.imag = this->imag - obj.imag;
        
        // return the result
        return result;
    }
};

int main() {
    
    // create complex1 and complex2 objects
    Complex complex1, complex2;

    // get input for real and imag variables of complex1
    cin >> complex1.real >> complex1.imag;
    
    // get input for real and imag variables of complex2
    cin >> complex2.real >> complex2.imag;
    
    // subtract complex2 from complex1
    Complex result = complex1 - complex2;
    
    // print the result in the format real + imag i
    if (result.imag < 0)
        cout << result.real << result.imag << "i" << endl;
    else
        cout << result.real << "+" << result.imag << "i" << endl;

    return 0;
}