// Replace ___ with your code
#include <iostream>
#include <vector>

using namespace std;

int main() {
    
    // Declare a string type vector
    vector<string> names;
    
    // Add elements to the vector
    names.push_back("Jeremy");
    names.push_back("Jules");
    names.push_back("Howard");
    
    // Get a string input from the user
    string name;
    cin >> name;
    
    // Change the value at index 1 to name
    names.at(1) = name;
    
    for (string name : names) {
        cout << name << endl;
    }
    
    return 0;
}