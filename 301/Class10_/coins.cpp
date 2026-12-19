/*7.  Coins
Problem ID: 15640Required Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 262144kB
Description
Time Limit: 1s    Memory Limit: 256M
Description:
Let N be a positive odd number.

There are N coins, numbered 1,2,…,N. For each i (1≤i≤N), when Coin i is tossed, it comes up heads with probability pi​ and tails with probability 1−pi​.

Taro has tossed all the N coins. Find the probability of having more heads than tails.

Constraints:
N is an odd number.
1≤N≤2999
pi​ is a real number and has two decimal places.
0<pi​<1
Input:
Input is given from Standard Input in the following format:

N
N
p
1
 
p
2
 
.
.
.
 
p
N
p 
1
​
  p 
2
​
  ... p 
N
​
 

Output:
Print the probability of having more heads than tails. The output is considered correct when the absolute error is not greater than 
1
0
−
9
10 
−9
 .

Sample Input 1:
3
0.30 0.60 0.80
Sample Output 1:
0.612
The probability of each case where we have more heads than tails is as follows:

The probability of having (Coin1,Coin2,Coin3)=(Head,Head,Head) is 0.3×0.6×0.8=0.144;
The probability of having (Coin1,Coin2,Coin3)=(Tail,Head,Head) is 0.7×0.6×0.8=0.336;
The probability of having (Coin1,Coin2,Coin3)=(Head,Tail,Head) is 0.3×0.4×0.8=0.096;
The probability of having (Coin1,Coin2,Coin3)=(Head,Head,Tail) is 0.3×0.6×0.2=0.036.
Sample Input 2:
1
0.50
Sample Output 2:
0.5
Sample Input 3:
5
0.42 0.01 0.42 0.99 0.42
Sample Output 3:
0.3821815872
 */

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<double> p(n);
    for (int i = 0; i < n; i++){
        cin >> p[i];
    }

    vector<vector<double>> dp(n + 1, vector<double>(n + 1));
    dp[0][0] = 1.0;

    for (int i = 1; i <= n; i++){
        for (int j = 0; j <= i; j++){
            dp[i][j] = dp[i - 1][j] * (1 - p[i - 1]);
            if (j > 0){
                dp[i][j] += dp[i - 1][j - 1] * p[i - 1];
            }
        }
    }

    double result = 0.0;
    for (int j = (n / 2) + 1; j <= n; j++){
        result += dp[n][j];
    }

    cout << fixed << setprecision(10) << result << endl;
}