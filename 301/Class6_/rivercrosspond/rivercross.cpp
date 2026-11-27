/*  River-cross pawn
Problem ID: 1467Bonus Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 262144kB
Description
Time Limit: 1s    Memory Limit: 256M
Description:
As shown in the figure, there is a river-cross pawn at point A to go to the target point B.
 Walking rules: can be down, or to the right. At the same time, there is a horse on the other side
  (C point in the above figure) at any point on the board. The point where the horse is located and 
  the point where all the jumps are reachable is called the control point of the opponent horse. For
   example, the horse at point C above can control 9 points (P1, P2 ... P8 and C in the figure). Pawn
    can not pass the control point of the other horse.

pawn                                                          horse


The board is represented by coordinates, point A (0,0), point B (n,m) (n,m are integers not exceeding 20,
 and is input by the keyboard), and the position coordinates of the horse are also given (convention: C<>A, while C<>B).
  Now you are asked to calculate the number of paths from the point A to point B.

Input:

The coordinates of point B (n, m) and the coordinates of the opponent's horse (X, Y) {no disc error}

Output:
An integer (the number of paths).

Sample Input:
6 6 3 2

Sample Output:

17*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    vector<vector<long>> dp(n + 1, vector<long>(m + 1, 0));
    set<pair<int, int>> blocked;

    // horse itself is forbidden
    blocked.insert({x, y});

    // knight's move offsets
    int dx[8] = {-2, -2, -1, -1,  1, 1,  2, 2};
    int dy[8] = {-1,  1, -2,  2, -2, 2, -1, 1};

    // all squares the horse can control
    for (int k = 0; k < 8; ++k) {
        int nx = x + dx[k];
        int ny = y + dy[k];
        if (nx >= 0 && nx <= n && ny >= 0 && ny <= m) {
            blocked.insert({nx, ny});
        }
    }

    // if start or end is blocked, no path
    if (blocked.count({0, 0})>0 || blocked.count({n, m})>0 ) {
        cout << 0 << '\n';
        return 0;
    }

    dp[0][0] = 1;

    // init row 0
    for (int j = 1; j <= m; ++j) {
        // if current point is a forbidden point, no path reaches here
        if (blocked.count({0, j})>0  ) {
            dp[0][j] = 0;
            continue;
        }
        dp[0][j] = dp[0][j - 1];
    }

    // init col 0
    for (int i = 1; i <= n; ++i) {
        // if current point is a forbidden point, no path reaches here
        if (blocked.count({i, 0})>0 ) {
            dp[i][0] = 0;
            continue;
        }
        dp[i][0] = dp[i-1][0];
    }

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            // if current point is a forbidden point, no path reaches here
            if (blocked.count({i, j})>0) {
                dp[i][j] = 0;
                continue;
            }

            // normal cell: from top or left
            dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        }
    }

    cout << dp[n][m] << '\n';
    return 0;
}