#include <iostream>
#include <string>
using namespace std;

class HashTable {
private:
    static const int SIZE = 200;

    string table[SIZE];

    // Tombstone Marker
    const string TOMBSTONE = "*";

public:

    // Constructor
    HashTable() {
        for (int i = 0; i < SIZE; i++) {
            table[i] = "";
        }
    }

    // Hash Function
    int hashFunction(string word) {

        int power = 27;
        int hashValue = 0;

        for (int i = 0; i < word.length(); i++) {

            // convert character to number(using ASCII)
            int value = word[i] - 'a' + 1;
            hashValue = hashValue * power + value;
        }

        return hashValue % SIZE;
    }

    // Insert Function
    void insert(string word) {

        int index = hashFunction(word);
        int start = index;

        // Linear Probing
        while (table[index] != "" && table[index] != TOMBSTONE) {

            index = (index + 1) % SIZE;

            // table full
            if (index == start) {
                cout << "Hash Table Full\n";
                return;
            }
        }

        table[index] = word;

        cout << word << " inserted at index " << index << endl;
    }

    // Search Function
    void search(string word) {

        int index = hashFunction(word);
        int start = index;

        while (table[index] != "") {

            // skip tombstone
            if (table[index] != TOMBSTONE && table[index] == word) {

                cout << word << " Found at index " << index << endl;
                return;
            }

            index = (index + 1) % SIZE;

            if (index == start)
                break;
        }

        cout << word << " NOT FOUND\n";
    }

    // Delete Function using Tombstonee
    void remove(string word) {

        int index = hashFunction(word);
        int start = index;

        while (table[index] != "") {

            if (table[index] == word) {
                // place tombstone
                table[index] = TOMBSTONE;
                cout << word << " deleted successfully\n";
                return;
            }

            index = (index + 1) % SIZE;

            if (index == start)
                break;
        }

        cout << word << " NOT FOUND\n";
    }

    // Display Function
    void display() {

        cout << "\n----- HASH TABLE -----\n";

        for (int i = 0; i < SIZE; i++) {

            if (table[i] != "") {

                cout << i << " --> " << table[i];

                // show tombstone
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

        case 4:

            ht.display();
            break;

        case 5:

            cout << "Program Ended.\n";
            break;

        default: cout << "Invalid Choice\n";
        }

    } while (choice != 5);

    return 0;
}