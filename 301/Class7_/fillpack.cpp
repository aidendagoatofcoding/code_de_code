/*10.  Fill the Backpack Completely
Problem ID: 8461Bonus Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 524288kB
Description
Description:

There are n items and a backpack that can hold a max weight of W. Is there a way to choose some of these n items to make the total weight exactly equal to W?

Input format:

First line: 2 integers n, W

Second line: n integers, representing the weight of the n items

Output format:

If there's a solution, output "yes", otherwise output "no"

Sample input:

5 10

8 4 3 5 1

Sample output:

yes

Explanation:

There are 5 items with weights of 8 kg, 4 kg, 3 kg, 5 kg, and 1 kg and the backpack can hold up to 10 kg. We can use the items weighing 4 kg, 5 kg, and 1 kg to make 10 kg, the weight as the backpack, so the answer would be "yes".*/


#include <bits/stdc++.h>
using namespace std;

int main() {
    long n, W;
    cin >> n >> W;

    vector<long> weights(n);
    for (long  i = 0; i < n; i++ ) {
        cin >> weights[i];
    }

    vector<bool> dp(W + 1 , false);
    dp[0] = true;
    for (long i = 0; i < n; i++) {
        for (long j = W ; j >= weights[i]; --j){
            dp [j] = dp [j] || dp [j - weights[i]];
        }
    } 
    
    if (dp[W]) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }
}