#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

   vector<int> numbers {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

   // A lambda expression that returns true for odd numbers and false otherwise
   auto count_odd = [](int x) -> bool{
    if (x % 2 != 0) return true;
    else return false;
   };

   // Count the number of odd elements.
   size_t num_odd = count_if(numbers.begin(), numbers.end(), count_odd);

   cout << "Odd Count: " << num_odd;
   
}