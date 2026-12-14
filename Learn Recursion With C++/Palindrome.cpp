#include <iostream>
using namespace std;

bool check_palindrome(string text) {

    // if the string is empty or contains a single character,
    // the string is a palindrome
    if (text.empty() || text.length() == 1) {
        return true;

    }
    
    // check if the first and last characters are the same
    if (text[0] == text[text.length() - 1]) {
        return check_palindrome(text.substr(1, text.length() - 2));
    }
    else {
        return false;
    }
}

int main() {

    bool result = check_palindrome("level");
    cout << (result ? "Palindrome" : "Not Palindrome");

    return 0;

}