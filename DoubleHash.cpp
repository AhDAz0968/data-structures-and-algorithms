#include <iostream>
#include <string>
using namespace std;

class HashTable {
private:

    static const int SIZE = 200;

    string table[SIZE];

    //Tombstone 
    const string TOMBSTONE = "*";

public:

    HashTable() {

        for (int i = 0; i < SIZE; i++) {
            table[i] = "";
        }
    }

    // Hash1 
    int hash1(string word) {

        int power = 27;
        int hashValue = 0;

        for (int i = 0; i < word.length(); i++) {

            int value = word[i] - 'a' + 1;

            hashValue = hashValue * power + value;
        }

        return hashValue % SIZE;
    }

    // Hash2
    int hash2(string word) {

        int sum = 0;

        for (int i = 0; i < word.length(); i++) {

            sum += word[i];
        }

        // must not return 0
        return 7 - (sum % 7);
    }

    // Insert
    void insert(string word) {
        int h1 = hash1(word);
        int h2 = hash2(word);

        int index = h1;

        int i = 0;

        while (table[index] != "" && table[index] != TOMBSTONE) {
 
            i++;

            index = (h1 + i * h2) % SIZE;

            if (i == SIZE) {

                cout << "Hash Table Full\n";
                return;
            }
        }

        table[index] = word;

        cout << word << " inserted at index " << index << endl;
    }

    // Search
    void search(string word) {

        int h1 = hash1(word);
        int h2 = hash2(word);

        int index = h1;

        int i = 0;

        while (table[index] != "") {

            if (table[index] != TOMBSTONE && table[index] == word) {

                cout << word << " Found at index " << index << endl;
                return;
            }

            i++;

            index = (h1 + i * h2) % SIZE;

            if (i == SIZE){
                break;
            }
        }

        cout << word << " NOT FOUND\n";
    }

    // DELETE 
    void remove(string word) {

        int h1 = hash1(word);
        int h2 = hash2(word);

        int index = h1;

        int i = 0;

        while (table[index] != "") {

            if (table[index] == word) {

                table[index] = TOMBSTONE;
                cout << word << " deleted successfully\n";
                return;
            }

            i++;

            index = (h1 + i * h2) % SIZE;

            if (i == SIZE){
                break;
            }
        }
        cout << word << " NOT FOUND\n";
    }

    // DISPLAY
    void display() {

        cout << "\n----- HASH TABLE -----\n";

        for (int i = 0; i < SIZE; i++) {

            if (table[i] != "") {

                cout << i << " --> " << table[i];

                if (table[i] == TOMBSTONE) {
                    cout << " (TOMBSTONE)";
                }

                cout << endl;
            }
        }
    }
};

int main() {

    HashTable ht;

    int choice;
    string word;

    do {

        cout << "\n----- MENU -----\n";

        cout << "1. Insert Word\n";
        cout << "2. Search Word\n";
        cout << "3. Delete Word\n";
        cout << "4. Display Table\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:

            cout << "Enter word: ";
            cin >> word;

            ht.insert(word);
            break;

        case 2:

            cout << "Enter word to search: ";
            cin >> word;

            ht.search(word);
            break;

        case 3:

            cout << "Enter word to delete: ";
            cin >> word;

            ht.remove(word);
            break;

        case 4: ht.display(); break;

        case 5: cout << "Program Ended.\n"; break;

        default:

            cout << "Invalid Choice\n";
        }

    } while (choice != 5);

    return 0;
}