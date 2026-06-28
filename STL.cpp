#include <iostream>
#include <queue>
#include <stack>
#include <list>
using namespace std;

int main() {
    int mainChoice;

    do {
        cout << "\n===== MAIN MENU =====\n";
        cout << "1. Queue\n2. Stack\n3. Priority Queue\n4. Linked List\n5. Exit\n";
        cout << "Input option: ";
        cin >> mainChoice;

        //QUEUE
        if (mainChoice == 1) {
            queue<int> q;
            int choice, x;

            do {
                cout << "\n-- Queue Menu --\n";
                cout << "1. Insert\n2. Delete\n3. Display\n4. Back\n";
                cin >> choice;

                switch (choice) {
                    case 1:
                        cout << "input value of element: ";
                        cin >> x;
                        q.push(x);
                        break;

                    case 2:
                        if (!q.empty()) q.pop();
                        else cout << "Queue empty\n";
                        break;

                    case 3: {
                        queue<int> temp = q;
                        while (!temp.empty()) {
                            cout << temp.front() << " ";
                            temp.pop();
                        }
                        cout << endl;
                        break;
                    }
                }
            } while (choice != 4);
        }

        // STACK 
        else if (mainChoice == 2) {
            stack<int> s;
            int choice, x;

            do {
                cout << "\n-- Stack Menu --\n";
                cout << "1. Push\n2. Pop\n3. Display\n4. Back\n";
                cin >> choice;

                switch (choice) {
                    case 1:
                        cout << "input value of element: ";
                        cin >> x;
                        s.push(x);
                        break;

                    case 2:
                        if (!s.empty()) s.pop();
                        else cout << "Stack empty\n";
                        break;

                    case 3: {
                        stack<int> temp = s;
                        while (!temp.empty()) {
                            cout << temp.top() << " ";
                            temp.pop();
                        }
                        cout << endl;
                        break;
                    }
                }
            } while (choice != 4);
        }

        // PRIORITY QUEUE 
        else if (mainChoice == 3) {
            priority_queue<int> pq;
            int choice, x;

            do {
                cout << "\n-- Priority Queue Menu --\n";
                cout << "1. Insert\n2. Delete\n3. Display\n4. Back\n";
                cin >> choice;

                switch (choice) {
                    case 1:
                        cout << "input value of element: ";
                        cin >> x;
                        pq.push(x);
                        break;

                    case 2:
                        if (!pq.empty()) pq.pop();
                        else cout << "Empty\n";
                        break;

                    case 3: {
                        priority_queue<int> temp = pq;
                        while (!temp.empty()) {
                            cout << temp.top() << " ";
                            temp.pop();
                        }
                        cout << endl;
                        break;
                    }
                }
            } while (choice != 4);
        }

        //LINKED LIST 
        else if (mainChoice == 4) {
            list<int> l;
            int choice, x;

            do {
                cout << "\n-- Linked List Menu --\n";
                cout << "1. Insert Front\n2. Insert Back\n3. Delete Front\n4. Delete Back\n5. Display\n6. Back\n";
                cin >> choice;

                switch (choice) {
                    case 1:
                        cout << "input value of element: ";
                        cin >> x;
                        l.push_front(x);
                        break;

                    case 2:
                        cin >> x;
                        l.push_back(x);
                        break;

                    case 3:
                        if (!l.empty()) l.pop_front();
                        else cout << "Empty\n";
                        break;

                    case 4:
                        if (!l.empty()) l.pop_back();
                        else cout << "Empty\n";
                        break;

                    case 5:
                        for (int v : l) cout << v << " ";
                        cout << endl;
                        break;
                }
            } while (choice != 6);
        }

    } while (mainChoice != 5);

    return 0;
}