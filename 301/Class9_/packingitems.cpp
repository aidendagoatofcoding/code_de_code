/*5.  Packing Limited and Unlimited Items
Problem ID: 3668Bonus Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 524288kB
Description
A traveler has a backpack with a maximum capacity of V kilograms (kg). There are n items with weights of W1, W2, ..., Wn, and each of these items each has values of C1, C2, ..., Cn. The traveler has different amounts of each of these types of items and can choose how many they wish to put into the bag (see input format for more details about this).

Please find a way to package these items to the backpack so that:

1. The total weight does not exceed the capacity (V) of the backpake, and meanwhile

2. The value of the items in the backpack is maximized

Input
Line 1: two integers, V (package capacity, V <= 200), N (number of items, N <= 30);

Line 2 to N+1: Each line has three integers Wi, Ci, Pi. The first two integers respectively represent the weight and value of each item. Any non-zero Pi means how much of i-th item the traveler has. Pi=0, however, means that the traveler has  an unlimited amount of the i-th item. 0<=Pi<=20.


Output
One number representing the maximum total value of the items that can be packed to the backpack.

Examples
Input 1
10 3
2 1 0
3 3 1
4 5 4
Output 1
11
Examples Explanation
Choose 1 piece for the first item and 2 pieces for the third item.*/
#include <bits/stdc++.h> 
using namespace std; 

int main(){
    int V, N;
    cin >> V >> N;

    vector<int> weight(N), value(N), amount(N);

    for (int i = 0; i < N; i++){
        cin >> weight[i] >> value[i] >> amount[i];
    }
    vector<int> dp(V + 1);

    for (int i = 0; i < N; i++) {
        if (amount[i] == 0) {
            for (int w = weight[i]; w <= V; w++) {
                dp[w] = max(dp[w], dp[w - weight[i]] + value[i]);
            }
        } else {
            for (int k = 1; k <= amount[i]; k++) {
                for (int w = V; w >= weight[i]; w--) {
                    dp[w] = max(dp[w], dp[w - weight[i]] + value[i]);
                }
            }
        }
    }

    cout << dp[V] << endl;
}