#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {

    unordered_map<string, vector<int>> studentScores;

    // Task 1
    studentScores["Dara"] = {85, 90, 88};
    studentScores["Sokha"] = {92, 95, 89};

    // Task 2
    cout << "Average Scores:\n";

    for (auto student : studentScores) {

        int sum = 0;

        for (int score : student.second)
            sum += score;

        double average = (double)sum / student.second.size();

        cout << student.first << " : " << average << endl;
    }

    // Task 3
    studentScores["Dara"].push_back(93);

    // Task 4
    cout << "\nNumber of Scores:\n";

    for (auto student : studentScores) {

        cout << student.first << " : " << student.second.size() << " scores\n";
    }

    return 0;
}