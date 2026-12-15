#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    vector<int> numbers{1, 2, 3, 4, 5};

    // A new destination vector with the size same as the names vector
    vector<int> new_numbers(numbers.size());

    copy(numbers.begin(), numbers.end(), new_numbers.begin());

    //Print the new_numbers vector:
    for(auto number: new_numbers){
       cout << number << endl;
    }
}