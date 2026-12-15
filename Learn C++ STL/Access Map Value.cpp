// Replace ___ with your code

#include <iostream>
#include <map>

using namespace std;

int main() {
    
    // Get character input
    char key;
    cin >> key;

    // Create a map with char keys and string values
    map<char, string> cities {{'A', "Amsterdam"}, {'B', "Berlin"}, {'C', "Chennai"}, {'D', "Delhi"}};
    
     // Print the value corresponding to the key using the at() function
    cout << cities.at(key);

    return 0;
}