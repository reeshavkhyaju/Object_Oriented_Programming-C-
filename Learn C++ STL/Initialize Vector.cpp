// Replace ___ with your code
#include <iostream>
#include <vector>

using namespace std;

int main() {

    // Declare a vector named names of string type
    vector<string> names;
    
    // Get input values for the vector
    string name1, name2, name3;
    cin >> name1;
    cin >> name2;
    cin >> name3;
    
    // Add the input values to the vector
    names.push_back(name1);
    names.push_back(name2);
    names.push_back(name3);
    
    // Print the vector
    for (string name : names) {
        cout << name << ", ";
    }

    return 0;
}