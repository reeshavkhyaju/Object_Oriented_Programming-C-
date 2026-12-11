// Replace ___ with your code

#include <iostream>
using namespace std;

// create Rectangle struct
struct Rectangle {
    int length;
    int breadth;
};

// create find_perimeter() function
void find_perimeter(struct Rectangle rect1) {

    // calculate and print the perimeter
    int perimeter = 2 * (rect1.length + rect1.breadth);
    cout << perimeter;
}

int main() {

    // create and initialize struct variable
    struct Rectangle rect1;

    // get input for length and breadth
    cin >> rect1.length;
    cin >> rect1.breadth;

    // call find_perimeter function with rect1 as argument
    find_perimeter(rect1);

    return 0;
}