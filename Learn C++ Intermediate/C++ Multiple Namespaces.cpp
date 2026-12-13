// Replace ___ with your code

#include <iostream>
using namespace std;

// create namespace1 with char var
namespace namespace1 {
    char var;
}

// create namespace2 with int var
namespace namespace2 {
    int var;
}

// create namespace3 with double var
namespace namespace3 {
    double var;
}

int main() {

    // get input for var of namespace1, namespace2, and namespace3
    cin >> namespace1::var >> namespace2::var >> namespace3::var;
    
    // print var of namespace3, namespace2, and namespace1
    cout << namespace3::var << endl;
    cout << namespace2::var << endl;
    cout << namespace1::var << endl;

    return 0;
}