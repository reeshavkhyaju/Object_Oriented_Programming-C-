// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    // dynamically allocate memory to string variable name
    string* name = new string;

    // get user input for name
    getline(cin, *name);

    // print name
    cout << *name;

    // deallocate the memory
    delete name;

    return 0;
}