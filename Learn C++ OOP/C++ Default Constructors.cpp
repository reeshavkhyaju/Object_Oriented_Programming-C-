// Replace ___ with your code

#include <iostream>
using namespace std;

class Person {
    public:
        string name = "Marty McFly";

        // create constructor
        // print "Welcome " and name variable in the same line
        Person() {
            cout << "Welcome " << name << endl;
        }
};

int main() {
 
    // create Person object
    Person person;

    return 0;
}