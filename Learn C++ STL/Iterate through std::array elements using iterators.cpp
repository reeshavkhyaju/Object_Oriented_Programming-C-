#include <iostream>
#include <array>

using namespace std;

int main() {
   // Create array of 4 students
   array<string, 4> students {"Paul", "James", "Stuti", "Hina"};


   // Iterate through the vector.
   for(auto i = students.begin() ; i != students.end() ; ++i){
    // Print the array elements.
    cout << (*i) << endl;
   }
}