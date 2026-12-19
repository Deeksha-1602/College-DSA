
#include <iostream>
using namespace std;

int main() {
    int n, e;
    int mstWeight = 0, count = 0;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges (sorted): ";
    cin >> e;

    int u[100], v[100], w[100];

    cout << "Enter edges and their weights:\n";

    for (int i = 0; i < e; i++) {
        cin >> u[i] >> v[i] >> w[i];
    }

    int comp[100];

    // Initialize components
    for (int i = 0; i < n; i++) {
        comp[i] = i;
    }

    cout << "\nEdges selected for MST:\n";

    // Apply Kruskal's Algorithm
    for (int i = 0; i < e && count < n - 1; i++) {
        int a = u[i];
        int b = v[i];

        // Check whether vertices belong to different components
        if (comp[a] != comp[b]) {

            cout << a << " - " << b
                 << " weight " << w[i] << "\n";

            mstWeight += w[i];
            count++;

            int oldC = comp[b];
            int newC = comp[a];

            // Merge components
            for (int k = 0; k < n; k++) {
                if (comp[k] == oldC) {
                    comp[k] = newC;
                }
            }
        }
    }

    if (count == n - 1) {
        cout << "\nTotal MST Weight = " << mstWeight << "\n";
    } else {
        cout << "\nMST is not possible. Graph is disconnected.\n";
    }

    return 0;
}
