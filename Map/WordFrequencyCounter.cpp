#include <iostream>
#include <unordered_map>
#include <sstream>
using namespace std;

int main() {

    string text = "the quick brown fox jumps over the lazy dog the fox";

    unordered_map<string,int> wordFreq;

    string word;

    stringstream ss(text);

    // Task 1
    while (ss >> word) {

        wordFreq[word]++;
    }

    // Task 2
    cout << "Words appearing more than once:\n";

    for (auto item : wordFreq) {

        if (item.second > 1) {
            cout << item.first << " : " << item.second << endl;
        }
    }

    // Task 3
    string mostWord;

    int maxFreq = 0;

    for (auto item : wordFreq) {

        if (item.second > maxFreq) {
            maxFreq = item.second;
            mostWord = item.first;
        }
    }

    cout << "\nMost Frequent Word: " << mostWord << endl;
    cout << "Frequency: " << maxFreq << endl;

    return 0;
}