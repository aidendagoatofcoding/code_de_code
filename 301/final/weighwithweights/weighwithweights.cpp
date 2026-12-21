/*3.  Weigh with Weights
Problem ID: 3667Required Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 131072kB
Description
Time  Limit: 1s    Memory Limit: 128M
Description:
There are 6 types of weights: 1g, 2g, 3g, 5g, 10g, and 20g, and an arbitrary number of each of these weights (the total weight is ≤ 1000g). Your goal is to find out how many different total weights you can make from a combination of these weights.

Input:
A line of six integers 
a
1
,
a
2
,
a
3
,
a
4
,
a
5
,
a
6
a1,a2,a3,a4,a5,a6 (indicating that there are 
a
1
a1 1g weights, 
a
2
a2 2g weights .... 
a
6
a6 20g weights).

Output:
(do not forget "Total=" in your output): Total=N (N indicates the number of different total weights that can be measured with these weights. This does not include the case where no weights are used at all.)

Sample input:
1 1 0 0 0 0

Sample output:
Total=3

Explanation:
 1g, 2g, and 3g can be weighed out using the weights.*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    int weights[] = {1, 2, 3, 5, 10, 20};
    int count[6];

    for (int i = 0; i < 6; ++i) {
        cin >> count[i];
    }

    int totalWeight = 0;
    for (int i = 0; i < 6; ++i) {
        totalWeight += weights[i] * count[i];
    }

    vector<bool> reachable(totalWeight + 1, false);
    reachable[0] = true;

    for (int i = 0; i < 6; ++i) {
        for (int amount = 0; amount <= totalWeight; ++amount) {
            if (reachable[amount]) {
                for (int used = 1; used <= count[i]; ++used) {
                    int newAmount = amount + weights[i] * used;
                    if (newAmount <= totalWeight) {
                        reachable[newAmount] = true;
                    }
                }
            }
        }
    }

    int answer = 0;
    for (int amount = 0; amount < totalWeight; ++amount) {
        if (reachable[amount]) {
            ++answer;
        }
    }

    cout << "Total=" << answer << '\n';
    return 0;
}