// Replace ___ with your code

#include <iostream>

// define the speed of light macro C
#define C 2.988e8

// define calculate_energy() macro
// take m as parameter
// calculate the energy using Einstein's formula
#define calculate_energy(m) (m * C * C)

using namespace std;

int main() {

    // get input for mass
    double mass;
    cin >> mass;
    
    // call the function-like macro
    // pass mass as argument
    double energy = calculate_energy(mass);
    
    // print energy
    cout << energy << endl;

    return 0;
}