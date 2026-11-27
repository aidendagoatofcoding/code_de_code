/*11.  Truck delivery
Problem ID: 7150Bonus Problem100pt(s)
Time Limit: 2000ms
Memory Limit: 512000kB
Description
Time: 1s, Memory limit: 512M
Description:
There are 
n
n items, and the i-th item's volume is vi. A truck's maximum capacity is m. Please find out the minimum wasted space if the truck were to optimally fill up its space.

 

Input format:
The first line of input has two integers: n and m.
The second line of input has n integers, representing the volumes of the n items.

Output format:
A single integer representing the minimum wasted space

Sample input:
3 5
2 3 3

Sample output:
0

Constraints:
n
≤
100000
n≤100000

m
≤
100000
m≤100000

v
i
≤
100000
v 
i
​
 ≤100000

 
NOIP2001普及组第四题*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    long n, m;
    cin >> n >> m;

    vector<long> volumes(n);
    for (long i = 0; i < n; i++) {
        cin >> volumes[i];
    }
    vector<long> dp(m + 1, 0);
    for (long i = 0; i < n; i++) {
        for (long j = m; j >= volumes[i]; --j) {
            dp[j] = max(dp[j], dp[j - volumes[i]] + volumes[i]);
        }
    }

}
