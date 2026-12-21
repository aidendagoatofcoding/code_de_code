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

int main(){
    int k,n,m;
    cin >> k >> n >> m;

    vector<pair<int,int>> crabs(n);
    for(int i = 0; i< n; i++){
        cin >> crabs[i].first >> crabs [ i].second;

    }
    vector<pair<int,int>> vegatables(m);
    for (int i = 0; i<m; i++){
        cin >> vegatables[i].first >> vegatables[i].second;
    }
    int dp[3001][3001] = {0};

    for(int i = 0; i< n; i++){
        for(int j = k; j>= crabs[i].first; j--){
            dp[i+1][j] = max(dp[i][j], dp[i][j-crabs[i].first]+crabs[i].second);
        }
    }
    
    for(int i = 0; i< m; i++){
        for(int j = k; j>= vegatables[i].first; j--){
            dp[n+i+1][j] = max(dp[n+i][j], dp[n+i][j-vegatables[i].first]+vegatables[i].second);
        }
    }
    cout << dp[n+m][k] << endl;
}