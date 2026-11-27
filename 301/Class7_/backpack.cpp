/*8.  Backpack Basic
Problem ID: 3665Required Problem100pt(s)
Time Limit: 500ms
Memory Limit: 32768kB
Description
A traveler has a backpack whose maximum capacity is m kilograms. There are n items, their weights given by W1, W2,..., Wn and their values given by C1, C2,..., Cn. Knowing that they only have one of each item, find the maximum value the traveler can get placing these items in their bag.



Input:

The first line: two integers, M (backpack capacity, M <= 200) and N (number of items, N <= 30);

Line 2..N+1: Two integers Wi, Ci for each line, indicating the weight and value of each item.



Output:

Only one line, one number, indicating the maximum total value



Sample input:

10 4

2 1

3 3

4 5

7 9



Sample output:

12

*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    long m, n;
    cin >> m >> n;

    vector<long> weights(n), values(n);
    for (long  i = 0; i < n; i++ ) {
        cin >> weights[i] >> values[i];
    }

    vector<long> dp(m + 1 , 0);

    for (long i = 0; i < n; ++i) {
        for (long j = m; j >= weights[i]; j--) {
            dp[j] = max(dp[j], dp[j - weights[i]] + values[i]);
        }
    }

    cout << dp[m] << endl;

    return 0;
}