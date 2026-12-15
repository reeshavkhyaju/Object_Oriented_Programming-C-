// Replace ___ with your code
#include <iostream>
#include <vector>

using namespace std;

int main() {
 
    int index;
    cin >> index;
   
    // Declare a string type vector
    vector<string> languages;
    
    // Add elements to the vector
    languages.push_back("Java");
    languages.push_back("C++");
    languages.push_back("Python");
    
    string element = languages.at(index);
    cout << element;
    
    return 0;
}