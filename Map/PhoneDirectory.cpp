#include <iostream>
#include <map>
using namespace std;

map<string,string> contacts;

void addContact(string name, string phone) {

    contacts[name] = phone;
}

void deleteContact(string name) {

    contacts.erase(name); //delete
}

void searchContact(string name) {

    if (contacts.find(name) != contacts.end())
        cout << name << " : " << contacts[name] << endl;
    else
        cout << "Contact Not Found\n";
}

void displayAllContacts() {

    cout << "\nContact List\n";

    for (auto contact : contacts) {

        cout << contact.first << " : " << contact.second << endl;
    }
}

int main() {

    addContact("Dara","012345678");
    addContact("Bopha","023456789");
    addContact("Sokha","034567890");

    searchContact("Dara");

    addContact("Bopha","098765432");

    deleteContact("Sokha");

    displayAllContacts();

    return 0;
}