/*9.  Book Shop
Problem ID: 14055Bonus Problem100pt(s)
The Latest:
Wrong Answer
28 pt(s)
The Best:
Wrong Answer
28 pt(s)
Time Limit: 2000ms
Memory Limit: 524288kB
Description
Time limit: 1.00 s
Memory limit: 512 MB
You are in a book shop which sells 
n
n different books. You know the price and number of pages of each book.

You have decided that the total price of your purchases will be at most 
x
x. What is the maximum number of pages you can buy? You can buy each book at most once.

Input

The first input line contains two integers 
n
n and 
x
x: the number of books and the maximum total price.

The next line contains 
n
n integers 
h
1
,
h
2
,
…
,
h
n
h 
1
​
 ,h 
2
​
 ,…,h 
n
​
 : the price of each book.

The last line contains 
n
n integers 
s
1
,
s
2
,
…
,
s
n
s 
1
​
 ,s 
2
​
 ,…,s 
n
​
 : the number of pages of each book.

Output

Print one integer: the maximum number of pages.

Constraints
1
≤
n
≤
1000
1≤n≤1000
1
≤
x
≤
1
0
5
1≤x≤10 
5
 
1
≤
h
i
,
s
i
≤
1000
1≤h 
i
​
 ,s 
i
​
 ≤1000
Example

Input:
4 10

4 8 5 3

5 12 8 1

Output:
13

Explanation: You can buy books 1 and 3. Their price is 
4
+
5
=
9
4+5=9 and the number of pages is 
5
+
8
=
13
5+8=13.*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    long x, n;
    cin >> n >> x;

    vector<long> prices(n), pages(n);
    for (long  i = 0; i < n; i++ ) {
        cin >> prices[i]; // weight
    }
    for (long  i = 0; i < n; i++ ) {
        cin >> pages[i]; // value
    }
    
    vector<long> dp(x + 2 , 0);

    for (long i = 0; i < n; ++i) {
        for (long j = x; j >= prices[i]; j--) {
            dp[j] = max(dp[j], dp[j - prices[i]] + pages[i]);
        }
    }

    cout << dp[x] << endl;

    return 0;
}
