// Replace ___ with your code

#include<iostream>
using namespace std;

int main() {

    // lambda function that takes name and age parameters
    // store the function in the message variable using the auto keyword
    auto message = []  (string name, int age) {
        cout << "Hello " << name << "! You are " << age << " years old.";
    };

    // get string input
    string name;
    getline(cin, name);
    
    // get integer input
    int age;
    cin >> age;
    
    // call the lambda function
    // pass name and age as arguments
    message(name, age);
    
    return 0;
}