/*5.  Job Selection 2
Problem ID: 15842Required Problem100pt(s)
Time Limit: 2000ms
Memory Limit: 262144kB
Description
Time Limit: 2s    Memory Limit: 256M
Description:
We have 
n
n jobs. A job 
i
i starts at 
s
t
a
r
t
T
i
m
e
i
startTime 
i
​
  and finishes at 
e
n
d
T
i
m
e
i
endTime 
i
​
 , with a profit of 
p
r
o
f
i
t
i
profit 
i
​
 . Select a subset of the 
n
n jobs to maximize the total profit, where no two selected jobs overlap. In addition, you earn an extra profit of 1 if a selected job's 
s
t
a
r
t
T
i
m
e
startTime is equal to the 
e
n
d
T
i
m
e
endTime of the previous selected job.

Input:
The first line has an integer 
n
n, the number of jobs.

For the following 
n
n lines, each line has the 
s
t
a
r
t
T
i
m
e
i
startTime 
i
​
 , 
e
n
d
T
i
m
e
i
endTime 
i
​
  and 
p
r
o
f
i
t
i
profit 
i
​
  for one job.

Output:
An integer, the maximum total profit.

Sample Input:
5
8 10 5
3 6 8
1 9 1
5 10 8
6 7 4
Sample Output:
18
Constraint:
1
≤
n
≤
1000
1≤n≤1000, 
1
≤
s
t
a
r
t
T
i
m
e
i
<
e
n
d
T
i
m
e
i
≤
1000
1≤startTime 
i
​
 <endTime 
i
​
 ≤1000, 
1
≤
p
r
o
f
i
t
i
≤
1000
1≤profit 
i
​
 ≤1000.

 */
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<vector<pair<pair<int, int>, int>>> jobsByEnd(1001);

    for (int i = 0; i < n; ++i) {
        int start, end, profit;
        cin >> start >> end >> profit;
        jobsByEnd[end].push_back({{start, end}, profit});
    }

    vector<int> bestExact(1001, -1);
    vector<int> bestThrough(1001, 0);
    bestExact[0] = 0;

    for (int end = 1; end <= 1000; ++end) {
        for (const auto &job : jobsByEnd[end]) {
            int start = job.first.first;
            int profit = job.second;

            // Previous job ended before startTime: no bonus
            if (start > 0) {
                bestExact[end] = max(
                    bestExact[end],
                    bestThrough[start - 1] + profit
                );
            }

            // Previous job ends exactly at startTime: add continuity bonus
            if (bestExact[start] >= 0) {
                bestExact[end] = max(
                    bestExact[end],
                    bestExact[start] + profit + 1
                );
            }
        }

        bestThrough[end] = max(bestThrough[end - 1], bestExact[end]);
    }

    cout << bestThrough[1000] << '\n';
    return 0;
} 