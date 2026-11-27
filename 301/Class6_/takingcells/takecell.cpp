/*7.  Taking numbers in cells
Problem ID: 7180Required Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 262144kB
Description
In an N*N table (N<=1000), 
there are positive integers in some of the cells
and 0s in the rest. Only going down and right, 
Jimmy starts at point A (1,1) in the upper left 
and wants to reach point B (N, N) in the bottom 
right through the path that maximizes the sum of
 the values of the numbers along the way. Help 
 Jimmy maximize the sum of the numbers along a path
  from the top left to the bottom right.



Input
The first line contains an integer N（N≤1000），representing size of the table (N×N).

Each following line contains three integers-- the number of the row and the column, and the number inside that cell.  “0 0 0” in a line means the end of the input.

Output
an integer, which represents the maximum sum of numbers on a path from A to B.

Examples
Input 1
8
2 3 13
2 6 6
3 5 7
4 4 14
5 2 21
5 6 4
6 3 15
7 2 14
0 0 0
Output 1
36*/
# include <bits/stdc++.h> 
using namespace std;   

int main() {
    int n;
    cin >> n;
    vector<vector<int>> grid(n + 1, vector<int>(n + 1, 0));
    while (true) {
        int r, c, val;
        cin >> r >> c >> val;
        if (r == 0 && c == 0 && val == 0){ 
            break;
        } 
        grid[r][c] = val;
    }
    
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]) + grid[i][j];
        }
    }
    
    cout << dp[n][n] << endl;
    return 0;
}
