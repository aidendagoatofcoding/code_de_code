/*9.  Skiing
Problem ID: 1606Bonus Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 65536kB
Description
You are given a ski area that is represented by a two-dimensional array. The row and column of an array cell represent the location (i.e., the x and y coordinates). The cell content is the height at the location. One can ski from one point to one of the four adjacent points (in up, down, left, and right directions) if and only if the height decreases. Please find the longest landslide in this ski area.

Below is an example:

 1  2  3  4  5
16 17 18 19  6
15 24 25 20  7
14 23 22 21  8
13 12 11 10  9
In the above example, a skiiable landslide is 24->17->16->1. Another landslide 25->24->23->...->3->2->1 is longer. In fact, it is the longest landslide.

Input
The first two numbers, R, C, indicate the number of rows and columns in the ski area (1≤R, C≤100). The following is R row, each row has C integers, indicating the height H (0 ≤ H ≤ 10000).

Output
An integer representing the length of the longest landslide.

Examples
Input 1
5 5
1 2 3 4 5
16 17 18 19 6
15 24 25 20 7
14 23 22 21 8
13 12 11 10 9
Output 1
25*/

#include <bits/stdc++.h> 

using namespace std;

int main() {
    int rows, cols;
    cin >> rows >> cols;

    vector<vector<int>> height(rows, vector<int>(cols));
    for (auto& row : height) {
        for (int& value : row) {
            cin >> value;
        }
    }

}