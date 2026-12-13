// Replace ___ with your code

#include <iostream>
using namespace std;

int main() {

    // get character input
    char symbol;
    cin >> symbol;
    
    // convert symbol to int type
    // use static_cast
    int num = static_cast<int>(symbol);
    
    // print num
    cout << num;

    return 0;
}