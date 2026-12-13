#include <iostream>
using namespace std;

class Complex {
public:

    double real;
    double imag;

    // constructor to initialize default values
    Complex() : real(0), imag(0) {}
    
    // constructor to initialize custom values
    Complex(double r, double i) : real(r), imag(i) {}
    
    // Overload the + operator
    Complex operator + (const Complex& obj) {
        Complex result;
        result.real = this->real + obj.real;
        result.imag = this->imag + obj.imag;
        return result;
    }

    void get_output() {
        
        cout << "Complex Sum = ";
        if (imag < 0)
            cout << real << imag << "i";
        else
            cout << real << "+" << imag << "i";
    }
};

int main() {

    Complex complex1(25, 7);
    Complex complex2(56, 12);

    // complex1 calls the operator function
    // complex2 is passed as an argument to the function
    Complex result = complex1 + complex2;

    // print the result
    result.get_output();

    return 0;
}