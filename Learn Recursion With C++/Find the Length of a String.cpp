#include <iostream>
using namespace std;

int find_length(string text) {

    // if a text has no characters, its length is 0
    if (text.empty()) {
        return 0;
    }
    
    // argument is a string from the
    // second character to the last character
    return find_length(text.substr(1)) + 1;
}

int main() {

    string text;
    getline(cin, text);  

    int result = find_length(text);
    cout << result;

    return 0;

}