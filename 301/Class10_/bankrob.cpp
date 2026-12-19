/*9.  Rob the bank
Problem ID: 7158Bonus Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 512000kB
Description
There are 
n
n banks (with IDs 1,2,...,
n
n). Bank 
i
i contains money 
M
i
M 
i
​
  dollars. If the robber attempts to rob bank 
i
i, the operation fails with probability 
P
i
P 
i
​
  and succeeds with probability 
1
−
P
i
1−P 
i
​
 .

The robber carefully selects a subset of banks to rob. The overall success probability of robbing the selected subset must be greater than the threshold 
(
1
−
P
)
(1−P). where 
P
Pis the maximum acceptable overall failure probability.Note that the overall success probability of robbing the first 
k
k banks is: 
(
1
−
P
1
)
×
(
1
−
P
2
)
×
…
×
(
1
−
P
k
)
(1−P 
1
​
 )×(1−P 
2
​
 )×…×(1−P 
k
​
 )

What is the maximum total amount of money the robber can obtain from the selected subset of banks?

Input
The first line contains the number 
T
T - the number of data groups. In each group of data: the first line contains a floating-point number 
P
P and an integer 
n
n - the max acceptable overall failure probability and the total number of banks. The next 
n
n lines each contains an integer 
M
i
M 
i
​
  and a floating-point number 
p
i
p 
i
​
  - the amount of money in bank 
i
i and the failure probability when robbing the bank 
i
i.

0
<
T
≤
100
0<T≤100

0.0
≤
P
≤
1.0
0.0≤P≤1.0

0
<
n
≤
100
0<n≤100

0
<
M
i
≤
100
0<M 
i
​
 ≤100

0.0
≤
p
i
≤
1.0
0.0≤p 
i
​
 ≤1.0

Output
For each group of data, output the max total amount of money of the selected subset of banks.

Examples
Input 1
3
0.04 3
1 0.02
2 0.03
3 0.05
0.06 3
2 0.03
2 0.03
3 0.05
0.10 3
1 0.03
2 0.02
3 0.05
Output 1
2
4
6*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        double P;
        int n;
        cin >> P >> n;

        int maxMoney = 0;
        vector<int> money(n);
        vector<double> failure(n);

        for (int i = 0; i < n; i++) {
            cin >> money[i] >> failure[i];
            maxMoney += money[i];
        }

        vector<double> dp(maxMoney + 1, 0);
        dp[0] = 1.0;

        for (int i = 0; i < n; i++) {
            for (int j = maxMoney; j >= money[i]; j--) {
                dp[j] = max(dp[j], dp[j - money[i]] * (1 - failure[i]));
            }
        }

        int answer = 0;
        double successThreshold = 1 - P;

        for (int j = 0; j <= maxMoney; j++) {
            if (dp[j] > successThreshold)
                answer = j;
        }

        cout << answer << '\n';
    }

    return 0;
}