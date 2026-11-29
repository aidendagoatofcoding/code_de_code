/*9.  Party
Problem ID: 1612Bonus Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 65536kB
Description
There are n types of items labeled from 1 to n. You are given the price and value for each type of items. For each type, you can choose to buy either none of that type of item or s of that type of item. How would you maximize the total value given a maximum budget?

Input
The first line has two integers 
n
n (
n
≤
500
n≤500), 
m
m (
m
≤
5000
m≤5000). 
n
n represents the total number of types of items and 
m
m represents the amount of money you can spend. There are then 
n
n lines, each line having 3 integers: 
w
w, 
v
v, and 
s
s (
v
≤
100
,
w
≤
1000
,
s
≤
10
v≤100,w≤1000,s≤10), representing the per-item price, value, and quantity purchased for the type of items (you only have two options for each type of item: to purchase none or to purchase all 
s
s).

Output
Two lines:

First line: A number indicating the maximum value this purchase can have.

The second line: the labels of the selected item types (the first item is labeled 1, second labeled 2, etc).

Examples
Input 1
5 1000
80 20 4
40 50 9
30 50 7
40 30 6
20 20 1
Output 1
1000
2 3 4 5
Examples Explanation
The first line of the input, 5 1000, represents 5 types of items and a maximum spending limit of 1000. The next line represents the value, price, and quantity of each item. The final output, 1000 2 3 4 5, indicates that the maximum value is 1000, and items 2, 3, 4, and 5 were purchased.

Constraint
See the question*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> cost(n + 1), value(n + 1);
    vector<vector<bool>> take(n + 1, vector<bool>(m + 1, false));
    vector<int> dp(m + 1, 0);

    for (int i = 1; i <= n; ++i) {
        int w, v, s;
        cin >> w >> v >> s;

        cost[i] = w * s;
        value[i] = v * s;

        for (int budget = m; budget >= cost[i]; --budget) {
            int candidate = dp[budget - cost[i]] + value[i];
            if (candidate > dp[budget]) {
                dp[budget] = candidate;
                take[i][budget] = true;
            }
        }
    }

    int maxValue = 0;
    int finalBudget = 0;

    for (int budget = 0; budget <= m; ++budget) {
        if (dp[budget] > maxValue) {
            maxValue = dp[budget];
            finalBudget = budget;
        }
    }

    vector<int> selected;

    for (int i = n; i >= 1; --i) {
        if (take[i][finalBudget]) {
            selected.push_back(i);
            finalBudget -= cost[i];
        }
    }

    cout << maxValue << '\n';
    reverse(selected.begin(), selected.end());
    for (int item : selected) {
        cout << item << ' ';
    }
}

