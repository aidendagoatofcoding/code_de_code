/*8.  Choose integers
Problem ID: 7151Required Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 512000kB
Description
Time limit: 1.00 s

Memory limit: 512 M

Description:
Choosing several numbers from 
1
1 to 
n
n whose sum is no more than 
n
n, find the maximum sum of number of divisors of each number.

Input format:
A single integer, 
n
n

Output format:
A single integer representing the maximum sum of the number of divisors

Sample input
2

Sample output
2

Constraints
n
≤
1000
n≤1000*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> dp(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        int divisors = 0;

        for (int j = 1; j * j <= i; j++) {
            if (i % j == 0) {
                divisors++;
                if (j * j != i) {
                    divisors++;
                }
            }
        }

        for (int sum = n; sum >= i; sum--) {
            dp[sum] = max(dp[sum], dp[sum - i] + divisors);
        }
    }

    cout << dp[n] << '\n';
    return 0;
}