#include <iostream>
#include <map>
using namespace std;

int main() {

    map<string, double> studentGrades;

    // Task 1
    studentGrades["Dara"] = 85.5;
    studentGrades["Sokha"] = 92.0;
    studentGrades["Bopha"] = 78.5;

    // Task 2
    studentGrades["Dara"] = 88.5;

    // Task 3
    cout << "Student Grades:\n";

    for (auto student : studentGrades) {
        cout << student.first << " : " << student.second << endl;
    }

    // Task 4
    if (studentGrades.find("Thida") != studentGrades.end())
        cout << "Thida Found\n";
    else
        cout << "Thida Not Found\n";

    return 0;
}