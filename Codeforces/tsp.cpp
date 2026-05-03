#include <iostream>
using namespace std;

int n;
int distMat[20][20];
bool visited[20];
int bestCost = 1000000000; // large value

void tsp(int currCity, int count, int cost) {
    // If all cities are visited, return to start (city 0)
    if (count == n && distMat[currCity][0] > 0) {
        int totalCost = cost + distMat[currCity][0];
        if (totalCost < bestCost)
            bestCost = totalCost;
        return;
    }

    // Try visiting every unvisited city
    for (int next = 0; next < n; next++) {
        if (!visited[next] && distMat[currCity][next] > 0) {
            visited[next] = true;
            tsp(next, count + 1, cost + distMat[currCity][next]);
            visited[next] = false;
        }
    }
}

int main() {
    cin >> n;

    // input distance matrix
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> distMat[i][j];

    // start from city 0
    for (int i = 0; i < n; i++)
        visited[i] = false;

    visited[0] = true;
    tsp(0, 1, 0);

    cout << "Minimum cost: " << bestCost;
    return 0;
}
