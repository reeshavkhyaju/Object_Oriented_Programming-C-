// Replace ___ with your code

#include <iostream>
#include <map>

using namespace std;

int main() {
    
    // Create a map with char keys and string values
    map<char, string> cities;
    
    // Add elements using insert()
    // HINT: use the make_pair() function
    cities.insert(make_pair('A', "Amsterdam"));
    cities.insert(make_pair('B', "Berlin"));
    
    // Add elements using [] operator
    cities['C'] = "Chennai";
    cities['D'] = "Kathmandu";

    // Iterate through the map
    for(auto [key, value]: cities) {
        cout << key << " - " << value << endl;
    }

    return 0;
}