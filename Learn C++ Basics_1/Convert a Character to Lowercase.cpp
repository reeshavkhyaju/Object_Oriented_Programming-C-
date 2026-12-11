// Replace ___ with your code

#include <iostream>

// import the cctype header
#include <cctype>

using namespace std;

int main() {

    // get character input
    char alphabet;
    cin >> alphabet;

    // convert alphabet to lowercase
    char lower = tolower(alphabet);

    // print the character
    cout << lower; 

    return 0;
}