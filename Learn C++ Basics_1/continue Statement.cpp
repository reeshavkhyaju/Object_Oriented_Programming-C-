#include <iostream>
using namespace std;

int main() {

    // get integer input
    int n;
    cin >> n;

    for (int i = 1; i <= n; ++i) {

        // if i is even, skip the printing of i
        if (i % 2 == 0) {
            continue;
        }

        // print the value of i
        cout << i << endl;

    }

    return 0;
}