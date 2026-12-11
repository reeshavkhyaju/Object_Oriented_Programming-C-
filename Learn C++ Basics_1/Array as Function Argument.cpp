// Replace ___ with your code

#include <iostream>
using namespace std;

// function to find the average marks
double find_average(double marks[5]) {
    double sum = 0.0;

    // find the sum of all elements
    for (int i = 0; i < 5; ++i) {
        sum = sum + marks[i];
    }
    
    // find the average
    double average = sum / 5.0;

    return average;
}

int main() {

    double marks[5] = {54.8, 59.8, 48.7, 42.6, 60.1};

    // call the function with marks as argument
    double result = find_average(marks) ;

    cout << result;

    return 0;
}