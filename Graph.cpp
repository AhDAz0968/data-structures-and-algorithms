#include <iostream>
using namespace std;

int main() {

    int graph[6][6] = {

        {0,1,0,1,1,0}, // Node 1
        {1,0,1,1,0,0}, // Node 2
        {0,1,0,1,0,0}, // Node 3
        {1,1,1,0,1,1}, // Node 4
        {1,0,0,1,0,1}, // Node 5
        {0,0,0,1,1,0}  // Node 6
    };

    int node;

    cout << "Enter node (1-6): ";
    cin >> node;

    if(node < 1 || node > 6) {
        cout << "Invalid node!";
        return 0;
    }

    cout << "\nNodes connected to Node "
         << node << " : ";

    int count = 0;

    for(int i = 0; i < 6; i++) {

        if(graph[node - 1][i] == 1) {

            cout << i + 1 << " ";
            count++;
        }
    }

    cout << "\nNumber of connected nodes = "
         << count << endl;

    return 0;
}