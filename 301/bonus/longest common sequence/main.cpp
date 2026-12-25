/*1.  Longest common subarray
Problem ID: 15681Bonus Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 524288kB
Description
Time Limit: 1s    Memory Limit: 512M
 

Description:

Given two arrays A[] and B[] of N and M integers respectively, the task is to find the maximum length of an equal subarray or the longest common subarray between the two given array.

 

Input Format:
The first line contains tow integers 
N
N and 
M
M. 
(
1
≤
N
,
M
≤
1000
)
(1≤N,M≤1000)

The second line contains 
N
N integers.

The third line contains 
M
M integers.

 

Output Format:
An integer denoting the length of the longest common subarray.

 

Sample Input:
5 7
1 2 3 4 5
1 2 6 3 4 5 7
 

Sample Outpu:
3*/
#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> a(n), b(m);
    for (int &value : a) {
        cin >> value;
    }
    for (int &value : b) {
        cin >> value;
    }

    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    int longest = 0;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (a[i - 1] == b[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                longest = max(longest, dp[i][j]);
            }
        }
    }

    cout << longest << '\n';
    return 0;
}