/*8.  Maximum Sum of Subsection
Problem ID: 3277Required Problem100pt(s)
Time Limit: 200ms
Memory Limit: 32768kB
Description
Find the maximum sum of contiguous subarrays in an array.

Input
An integer 
n
n in first line;
n
n integers 
a
i
a 
i
​
  in second line.

Output
An integer.

Examples
Input 1
7
1 2 3 -5 4 3 -6
Output 1
8
Constraint
1
≤
n
≤
100000
;
 
−
10000
≤
a
i
≤
10000
1≤n≤100000; −10000≤a 
i
​
 ≤10000*/
 #include <bits/stdc++.h>
 using namespace std;
  

int main(){
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }

    int max_sum = a[0];
    int current_sum = a[0];

    for (int i = 1; i < n; i++){
        current_sum = max(a[i], current_sum + a[i]);
        max_sum = max(max_sum, current_sum);
    }

    cout << max_sum << endl;

    return 0;
}