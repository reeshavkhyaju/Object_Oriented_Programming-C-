#include <iostream>
#include <array>

using namespace std;

int main(){

    // Create an array
    array<int, 5> numbers{2, 4, 6, 8, 10};

    for(int i = 0 ; i < 5 ; ++i){
        // Update the value by incrementing it with 5
        numbers[i] = numbers[i] + 5;
    }

    // Print the update value:
    for (int num : numbers){
        cout << num << " ";
    }

}