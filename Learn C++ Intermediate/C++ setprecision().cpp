// Replace ___ with your code

#include <iostream>
using namespace std;

// import the <iomanip> header file
#include <iomanip>

int main() {
    
    // get double inputs
    double length, breadth;
    cin >> length >> breadth;
    
    // find area of rectangle
    double area = length * breadth;
    
    // limit displayed digits to 4 digits
    // use setprecision()
    cout << setprecision(4);
    
    // print the area
    cout << area;

    return 0;
}