/*4.  Grocery Shopping
Problem ID: 7152Required Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 512000kB
Description
To cook a meal, the problem setter took k dolllor and prepared to buy ingredients. The problem setter plans to buy one crab and several vegetables. There are n crabs in the market, the price of the i-th crab is 
c
i
c 
i
​
  and its tastiness value is 
v
i
v 
i
​
  . There are m vegetables in the market, the price of the i-th vegetable is 
w
i
w 
i
​
  and its tastiness value is 
p
i
p 
i
​
 . Find the maximum tastiness value the problem setter can get with their money.

Input
The 1st line: three positive integers k,n,m

The next n lines: each line contains two positive integers，
c
i
,
v
i
c 
i
​
 ,v 
i
​
 

The next m lines: each line contains two positive integers，
w
i
,
p
i
w 
i
​
 ,p 
i
​
 

Output
A single integer representing the maximum tastiness value the problem setter can get with their money.


Examples
Input 1
23 2 2
2 3
3 4
10 10
10 10
Output 1
24
Examples Explanation
N/A

Constraint
1 ≤ all numbers ≤ 3000*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, n, m;
    cin >> k >> n >> m;

    vector<pair<int, int>> crabs(n);
    for (auto &[cost, tastiness] : crabs)
        cin >> cost >> tastiness;

    vector<pair<int, int>> vegetables(m);
    for (auto &[cost, tastiness] : vegetables)
        cin >> cost >> tastiness;

    // Maximum tastiness from vegetables for every remaining budget.
    vector<int> vegDp(k + 1, 0);
    for (const auto &[cost, tastiness] : vegetables) {
        for (int budget = k; budget >= cost; --budget) {
            vegDp[budget] =
                max(vegDp[budget], vegDp[budget - cost] + tastiness);
        }
    }

    // Choose exactly one crab, then spend the remainder on vegetables.
    int answer = 0; 
    for (const auto &[cost, tastiness] : crabs) {
        if (cost <= k)
            answer = max(answer, tastiness + vegDp[k - cost]);
    }

    cout << answer << '\n';
    return 0;
}