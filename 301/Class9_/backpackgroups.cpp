/*4.  Backpack Groups
Problem ID: 3675Required Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 131072kB
Description
Time Limit: 1s Memory Limit: 128M

Description:
A traveler has a backpack whose maximum capacity is V kilograms. There are n items whose weights are W1, W2, ..., Wn, and values are C1, C2, ..., Cn. These items are divided into several groups, and because the items in each group conflict with one another the traveler can only select one item out of each group. Help the traveler find the maximum value they can fit into their backpack with these restrictions.

Input:
Line 1: three integers, V (package capacity, V <= 200), N (number of items, N <= 30) and T (number of groups, T <= 10);

Line 2..N+1: Three integers Wi, Ci, P, indicating the weight, value, and group number of each item.

Output:
Only one line, one number, representing the maximum total value.

 

Sample input:

10 6 3 
2 1 1 
3 3 1 
4 8 2 
6 9 2 
2 8 3 
3 9 3
 

Sample output:

20
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    int V, N, T;
    cin >> V >> N >> T;

    vector<int> weight(N), value(N), group(N);

    for (int i = 0; i < N; i++){
        cin >> weight[i] >> value[i] >> group[i];
    }
    vector<int> dp(V + 1);

    for (int g = 1; g <= T; g++) {
        vector<int> next = dp;
        for (int i = 0; i < N; i++) {
            if (group[i] != g) {
                continue;
            }
            for (int w = V; w >= weight[i]; w--){
                next[w] = max(next[w], dp[w - weight[i]] + value[i]);
            }
        }
        dp = next;
    }

    cout << dp[V] ;
}