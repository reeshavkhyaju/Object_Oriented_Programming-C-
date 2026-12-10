#include <iostream>
using namespace std;

int main() {

    int n1, n2, n3;

    // get input value for n1, n2, and n3
    cin >> n1 >> n2 >> n3;

    // print 1 if n2 is the smallest number
    // print 0 if n2 is not the smallest number
    bool result = (n2 < n1) && (n2 < n3);
    cout << result; 
    
    return 0;
}