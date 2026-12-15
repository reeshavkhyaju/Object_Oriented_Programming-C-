// Replace ___ with your code

#include <iostream>
using namespace std;

// Include the map header file
#include <map>

int main() {

    // Get character input
    char key;
    cin >> key;
    
    // Create a map with char keys and string values
    map<char, string> cities {{'A', "Amsterdam"}, {'B', "Berlin"}, {'C', "Chennai"}, {'D', "Delhi"}};
    
    // Delete map element corresponding to key
    // Use the erase() function
    cities.erase(key);
    
    // Print remaining map elements
    for(auto [key, value]: cities) {
        cout << key << " - " << value << endl;
    }

    return 0;
}