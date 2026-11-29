/*9.  Stick Divisions
Problem ID: 14058Bonus Problem100pt(s)
Time Limit: 2000ms
Memory Limit: 262144kB
Description
Time limit: 1.00 s
Memory limit: 512 MB
You have a stick of length 
x
x. You want to break it into 
n
n sticks of given lengths. The total length of the 
n
n sticks is 
x
x.

On each move you can take a stick and break it into two sticks. The cost of such an operation is the length of the original stick.

What is the minimum total cost to break the sticks?

Input

The first input line has two integers 
x
x and 
n
n: the length of the given stick, and the number of sticks to break into. The order of the 
n
n sticks does not matter.

The second line has 
n
n integers 
d
1
,
d
2
,
…
,
d
n
d 
1
​
 ,d 
2
​
 ,…,d 
n
​
 : the length of each stick.

Output

Print one integer: the minimum total cost.

Constraints
1
≤
x
≤
1
0
9
1≤x≤10 
9
 
1
≤
n
≤
2
⋅
1
0
5
1≤n≤2⋅10 
5
 
∑
d
i
=
x
∑d 
i
​
 =x
Example

Input:
8 3

2 3 3

Output:
13

Explanation: You first divide the stick of length 
8
8 into sticks of length 
3
3 and 
5
5 (cost 
8
8). After this, you divide the stick of length 
5
5 into sticks of length 
2
2 and 
3
3 (cost 
5
5). The total cost is 
8
+
5
=
13
8+5=13.*/ 
#include <bits/stdc++.h> 
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> lengths(n);
    for(int i = 0; i < n; ++i){
        cin >> lengths[i];
    }
    cout << accumulate(lengths.begin(), lengths.end(), 0) << endl;
}