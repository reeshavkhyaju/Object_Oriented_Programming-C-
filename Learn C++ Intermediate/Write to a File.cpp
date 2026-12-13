#include <iostream>
#include <fstream>
using namespace std;

int main() {


    // open the file in write mode
    // since cpp.txt doesn't exist yet,
    // a new file is created
    fstream my_file("cpp.txt", ios::out);


    // check if file is free of errors
    if (my_file.fail()) {
        cout << "Error! Cannot open file!";
        exit(0);
    }


    // write to the cpp.txt file
    my_file << "C++ is awesome." << endl;
    my_file << "I love C++." << endl;


    // close the file
    my_file.close();

    cout << "Successfully written to cpp.txt";

    return 0;
}

// Output: Successfully written to cpp.txt