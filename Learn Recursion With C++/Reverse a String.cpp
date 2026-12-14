#include <iostream>
using namespace std;

string reverse(const string& text) {

    // base condition
    if (text == "") {
        return "";
    }

    // recursive call
    return reverse(text.substr(1)) + text[0];
}

int main() {

    string result = reverse("Vibe");
    cout << result;

    return 0;
}