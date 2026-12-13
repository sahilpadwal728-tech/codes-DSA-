
#include <iostream>
#include <climits>
using namespace std;

#define MAX 20

int main() {
    int n;
    int cost[MAX][MAX];
    int selected[MAX] = {0};

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (0 for no edge):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> cost[i][j];

            if (cost[i][j] == 0)
                cost[i][j] = INT_MAX;
        }
    }

    selected[0] = 1;
    int edges = 0, totalCost = 0;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    while (edges < n - 1) {
        int min = INT_MAX;
        int x = -1, y = -1;

        for (int i = 0; i < n; i++) {
            if (selected[i]) {
                for (int j = 0; j < n; j++) {
                    if (!selected[j] && cost[i][j] < min) {
                        min = cost[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        if (x == -1) {
            cout << "Graph is disconnected!\n";
            return 0;
        }

        cout << x << " - " << y
             << " : " << min << endl;

        totalCost += min;
        selected[y] = 1;
        edges++;
    }

    cout << "Total Minimum Cost: " << totalCost;

    return 0;
}
