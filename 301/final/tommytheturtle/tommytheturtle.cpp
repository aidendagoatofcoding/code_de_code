/*2.  
Beautiful Bracelets
Problem ID: 3355Required Problem100pt(s)
Time Limit: 200ms
Memory Limit: 32768kB

Description
Tommy the little turtle loves collecting beautiful bracelets! He visited a magical jewelry store that has N sparkling bracelets,
 each with its own weight and beauty score.However, Tommy the little turtle's little bag can only carry bracelets with a total weight of at most M. 
 Help Tommy the little turtle choose which bracelets to take home so that the total beauty score is as large as possible!

Input
Enter two integers N,M in the first line. Enter the two integers for each line from the second line to the N+1 line, indicating weight and beauty score.

Output
Output an integer

Examples
Input 1
4 6
1 4
2 6
3 12
2 7
Output 1
23
Examples Explanation
Explanation of the sample: You can only take bracelets with a total weight not exceeding 6. You can choose to take the 1st, 3rd and 4th bracelets — 
their total weight is 1+2+3 = 6, which does not exceed 6 — and the sum of beauty score is 4+7+12 = 23. But if you choose to take the 2nd and 3rd bracelets,
 the sum of beauty score is 6+12 = 18. So choosing the 1st, 3rd and 4th bracelets gives the maximum sum of beauty score of 23.

Constraint
1≤N≤3402
1≤M≤12880
*/
 #include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> weights(n), beauties(n);
    for (int i = 0; i < n; ++i) {
        cin >> weights[i] >> beauties[i];
    }

    vector<int> dp(m + 1, 0);
    for (int i = 0; i < n; ++i) {
        for (int j = m; j >= weights[i]; --j) {
            dp[j] = max(dp[j], dp[j - weights[i]] + beauties[i]);
        }
    }

    cout << dp[m-1] << endl;
    return 0;
} 