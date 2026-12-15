#include <iostream>
#include <map>

using namespace std;

int main() {
    
    // Create a map with char keys and string values
    map<char, string> cities {{'A', "Amsterdam"}, {'B', "Berlin"}, {'C', "Chennai"}, {'D', "Delhi"}};

    // Iterate through the map
    for(auto [key, value]: cities) {
        cout << key << " : " << value << endl;
    }

    return 0;
}