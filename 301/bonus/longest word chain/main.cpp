/*2.  Longest Word Chain
Problem ID: 1314Bonus Problem100pt(s)
Time Limit: 1000ms
Memory Limit: 65536kB
Description
Time limit:1000, Memory Limit: 65536
Description:
A word chain is defined as a series of words where each word is a prefix of the word after it (except the last word). Given a list of English words containing only lowercase letters no longer than 50 letters, find the longest word chain within the list.

Example:

The following words form a chain of words:

i

int

integer

The following words do not form a word chain:

integer

intern

The data guarantees that the words in the given word list are different from each other and the words are arranged in lexicographic order.

Input:
The first line is an integer n, indicating the number of words in the word list

The next n lines contain the list

Output:
An integer representing the length of the longest word chain.

Sample input:
5

i

int

integer

intern

internet

Sample output:
4

Data range:
50% of the data, n<=1000

100% data, n<=10000*/
#include <bits/stdc++.h>
using namespace std; 

void dp ( vector <string>& words, vector<int>& dp_table ){
    int n = words.size();
    for(int i = 0; i < n; i++ ){
        dp_table[i] = 1;
        for(int j = 0; j < i; j++ ){
            if(words[i].find(words[j]) == 0 && dp_table[j] + 1 > dp_table[i] ){
                dp_table[i] = dp_table[j] + 1;
            }
        }
    }
}

int main(){
    int n; 
    cin >> n;
    vector<string> words (n);
    for(int i = 0 ; i < n; i++ ){
        cin >> words [i] ;
    }
    vector<int> dp_table (n);
    dp(words, dp_table);
    int max_length = *max_element(dp_table.begin(), dp_table.end());
    cout << max_length << endl;
    return 0;
}