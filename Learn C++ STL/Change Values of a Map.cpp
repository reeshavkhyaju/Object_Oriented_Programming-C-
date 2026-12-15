// Replace ___ with your code

#include <iostream>
#include <map>

using namespace std;

int main() {
    
    // Create a map with char keys and string values
    map<int, string> students = {{101, "Jacqueline"}, {102, "Blake"}, {103, "Denise"},{104, "Aaron"}};

    // Change the values
    students[101] = "Jay Quellin";
    students[102] = "Balakay";
    students.at(103) = "Dee-Nice";
    students.at(104) = "Ay-Ay Ron";
 
    // Display map elements
    for (auto [id, name] : students) {
        cout << id << " - " << name << endl;
    }

    return 0;
}