#include <iostream>
using namespace std;

// find the average score and return it
double get_average_score(double scores[5]) {

    double sum = 0.0;

    // find the sum
    for (int i = 0; i < 5; ++i) {
        sum = sum + scores[i];
    }

    double average = sum / 5.0;

    return average;
}

// compute grade and return it
char compute_grade(double average_score) {

    char grade;
  
    if (average_score >= 80.0) {
        grade = 'A';
    }
    else if (average_score >= 60.0) {
        grade = 'B';
    }
    else if (average_score >= 50.0) {
        grade = 'C';
    }
    else {
        grade = 'F';
    }

    return grade;
}

int main() {

    // an array of scores
    double scores[5] = {55, 64, 75, 80, 65};

    // get average score
    double average_score = get_average_score(scores);

    // get grade
    char grade = compute_grade(average_score);

    cout << "Average Score: " << average_score << endl;
    cout << "Grade: " << grade;

    return 0;
}