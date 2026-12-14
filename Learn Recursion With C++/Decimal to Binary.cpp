#include <iostream>
using namespace std;

string find_binary(int decimal) {

    if (decimal == 0) {
        return "";
    }
    
    // recursively divide decimal by 2
    // and concatenate remainder to the result
    return find_binary(decimal / 2) + to_string(decimal % 2);
}

int main() {

    string binary_representation = find_binary(6);
    cout << binary_representation;

    return 0;
}