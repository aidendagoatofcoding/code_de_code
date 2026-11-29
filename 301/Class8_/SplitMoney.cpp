/*
10.  Money Sums
Problem ID: 14187Bonus Problem100pt(s)
Time Limit: 2000ms
Memory Limit: 262144kB
Description
Time limit: 1.00 s

Memory limit: 512 MB

Problem Description:
You have 
n
n coins with certain values. Your task is to find all the money sums you can create using these coins.



Input Format:
The first input line has an integer 
n
n: the number of coins.

The next line has 
n
n integers 
x
1
,
x
2
,
…
,
x
n
x 
1
​
 ,x 
2
​
 ,…,x 
n
​
 : the values of the coins.



Output Format:
First print an integer 
k
k: the number of distinct money sums. After this, print all possible sums in increasing order.



Constraints:
1
≤
n
≤
100
1≤n≤100

1
≤
x
i
≤
1000
1≤x 
i
​
 ≤1000

*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<bool> possible(100 * 1000 + 1, false);
    possible[0] = true;

    int total = 0;
    for (int i = 0; i < n; ++i) {
        int coin;
        cin >> coin;
        total += coin;

        for (int sum = total; sum >= coin;  sum -- ) {
            if (possible[sum - coin]) {
                possible[sum] = true;
            }
        }
    }

    int k = 0;
    for (int sum = 1; sum <= total; ++sum) {
        if (possible[sum]) {
            k++;
        }
    }

    cout << k << '\n';

    for (int sum = 1; sum <= total; ++sum) {
        if (possible[sum]) {
            cout << sum ;
            cout << ' ';
        }
    }

    cout << '\n';
    return 0;
}