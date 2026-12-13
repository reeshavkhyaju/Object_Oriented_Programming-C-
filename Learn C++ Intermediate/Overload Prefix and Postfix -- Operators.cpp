// Replace ___ with your code

#include <iostream>
using namespace std;

class Rectangle {
public:
    int length, breadth;

    // overload the prefix -- operator
    Rectangle operator -- () {

        // create temporary Rectangle object
        Rectangle temp;

        // decrement length of calling object using prefix --
        // assign the result in length of temp 
        temp.length = --length;

        // decrement breadth of calling object using prefix --
        // assign the result in breadth of temp 
        temp.breadth = --breadth;

        // return the temporary object
        return temp;
    }
        
    // overload the postfix -- operator
    Rectangle operator -- (int) {

        // create temporary Rectangle object
        Rectangle temp;

        // decrement length of calling object using postfix --
        // assign the result in length of temp 
        temp.length = length--;

        // decrement breadth of calling object using postfix --
        // assign the result in breadth of temp 
        temp.breadth = breadth--;

        // return the temporary object
        return temp;
    }
};

int main() {

    // create Rectangle objects
    Rectangle rect1, rect2;

    // get input for length and breadth of rect1
    cin >> rect1.length >> rect1.breadth;

    // use the overloaded prefix -- operator on rect1
    rect2 = --rect1;

    // print members of rect2
    cout << rect2.length << endl;
    cout << rect2.breadth << endl;
    
    // use the overloaded postfix -- operator on rect1
    rect2 = rect1--;

    // print members of rect2
    cout << rect2.length << endl;
    cout << rect2.breadth << endl;
    
    // print members of rect1
    cout << rect1.length << endl;
    cout << rect1.breadth << endl;

    return 0;
}