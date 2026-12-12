// Replace ___ with your code

#include <iostream>
using namespace std;

class Person {
    private:

        // create private variable
        string name;

    public:

        // constructor initialization list
        Person(string name): name(name) {}

        // setter function
        void set_name(string name) {

            // assign parameter name to member variable name
            this->name = name;
        }

        // getter function
        string get_name() {

            // return the member variable
            return name;
        }
};

int main() {

    // create Person object
    // pass "Ainz Ooal Gown" as argument to the constructor
    Person person("Ainz Ooal Gown");

    // print name variable of person
    // use the getter function
    cout << person.get_name() << endl;

    // change the name variable of person to "Momonga"
    // call the setter function
    person.set_name("Momonga");

    // print name variable of person
    // use the getter function
    cout << person.get_name() << endl;

    return 0;
}