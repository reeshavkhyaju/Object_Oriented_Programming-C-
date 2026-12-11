// Replace ___ with your code

#include <iostream>
#include <string>
using namespace std;

int main() {

    // create a string with value "C++ Programing"
    string text = "C++ Programming"; 

    // for loop to iterate through each character
    // Hint: use text.length()

    for (int i = 0; i < text.length(); ++i) {
        cout << text[i];
    }

    return 0;
}