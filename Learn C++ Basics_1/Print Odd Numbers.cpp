#include <iostream>
using namespace std;

int main() {

    // take input value for n
    int n;
    cin >> n;

    // iterate from i = 1 to n (n should be inclusive)
    for (int i = 1; i <= n; ++i) {

        // if i is an odd number, print it
        if (i % 2 != 0) {
            cout << i << endl;
        }
    }

    return 0;
}