/*14.  Distinct Subsequences
Problem ID: 15737Bonus Problem100pt(s)
The Latest:
Wrong Answer
0 pt(s)
The Best:
Wrong Answer
0 pt(s)
Time Limit: 1000ms
Memory Limit: 262144kB
Description
Given two strings, 
s
s and 
t
t, count and return the number of occurrences of string 
t
t in the subsequences of string 
s
s.

Input
The first line contains a string 
s
s (
1
≤
s
.
l
e
n
g
t
h
≤
30
1≤s.length≤30) consisting of English letters.

The second line contains a string 
t
t (
1
≤
t
.
l
e
n
g
t
h
≤
30
1≤t.length≤30) consisting of English letters.

Output
The number of occurrences of string 
t
t in the subsequences of string 
s
s.

Examples
Input 1
good
god
Output 1
2
Examples Explanation
S=good,T=god.
取出S的1,2,4位，或取出1,3,4位，都可以构成god.
所以T在S的所有子序列中出现两次。
（注意不是出现次数的和，是S有多少个子序列与T相等）

Constralong
1
≤
∣
S
∣
≤
30
,
1
≤
∣
T
∣
≤
30.
1≤∣S∣≤30,1≤∣T∣≤30.
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    int n = s.length();
    int m = t.length();
    long long dp[31][31] = {};

    dp[0][0] = 1;
    for (int i = 1; i <= n; ++i) {
        dp[i][0] = 1;
        for (int j = 1; j <= m; ++j) {
            dp[i][j] = dp[i - 1][j];
            if (s[i - 1] == t[j - 1]) {
                dp[i][j] += dp[i - 1][j - 1];
            }
        }
    }

    cout << dp[n][m] << '\n';
    return 0;
}