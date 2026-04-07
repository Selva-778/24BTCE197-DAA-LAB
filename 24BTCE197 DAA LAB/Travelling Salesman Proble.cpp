#include <iostream>
#include <climits>
using namespace std;

#define N 4  // Number of cities

int dist[N][N] = {
    {0, 10, 15, 20},
    {10, 0, 35, 25},
    {15, 35, 0, 30},
    {20, 25, 30, 0}
};

int VISITED_ALL = (1 << N) - 1;

// DP table
int dp[1 << N][N];

int tsp(int mask, int pos) {
    // If all cities are visited, return cost to go back to start
    if (mask == VISITED_ALL)
        return dist[pos][0];

    if (dp[mask][pos] != -1)
        return dp[mask][pos];

    int ans = INT_MAX;

    // Try visiting all unvisited cities
    for (int city = 0; city < N; city++) {
        if ((mask & (1 << city)) == 0) {
            int newAns = dist[pos][city] +
                         tsp(mask | (1 << city), city);
            ans = min(ans, newAns);
        }
    }

    return dp[mask][pos] = ans;
}

int main() {
    // Initialize DP table
    for (int i = 0; i < (1 << N); i++)
        for (int j = 0; j < N; j++)
            dp[i][j] = -1;

    cout << "Minimum Travelling Cost = " << tsp(1, 0);

    return 0;
}
