/*1.  Profits
Problem ID: 9347Required Problem100pt(s)
Time Limit: 200ms
Memory Limit: 65535kB
Description
Time Limit: 0.2s    Memory Limit: 64M
Description:
The cows have opened a new business, and Farmer John wants to see how well they are doing. The business has been running for 
N
N days, and every day 
i
i the cows recorded their net profit 
P
i
P 
i
​
 .

Farmer John wants to find the largest total profit that the cows have made during any consecutive time period. (Note that a consecutive time period can range in length from one day through 
N
N days.) Help him by writing a program to calculate the largest sum of consecutive profits.

Input Format:
Line 1: A single integer: 
N
N. 
(
1
≤
N
≤
100
,
000
)
(1≤N≤100,000)

Lines 2..N+1: Line i+1 contains a single integer: 
P
i
P 
i
​
 .  
(
−
1000
≤
P
i
≤
1000
)
(−1000≤P 
i
​
 ≤1000)

Output Format:
Line 1: A single integer representing the value of the maximum sum of profits for any consecutive time period.

Sample Input:
7
-3
4
9
-2
-5
8
-3
Sample Output:
14
 */
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> profits(n);
    for(int i = 0; i < n; i++){
        cin >> profits[i];
    }

    int max_sum = profits[0];
    int current_sum = profits[0];

    for(int i = 1; i < n; i++){
        current_sum = max(profits[i], current_sum + profits[i]);
        max_sum = max(max_sum, current_sum);
    }

    cout << max_sum << endl;

    return 0;
}