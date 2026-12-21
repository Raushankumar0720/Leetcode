// Last updated: 12/21/2026, 9:13:11 PM
1class Solution {
2public:
3    void reverseString(vector<char>& s) {
4
5        int i=0 , j = s.size()-1;
6
7        while(i<j){
8            swap(s[i],s[j]);
9            i++;
10            j--;
11        }
12    }
13};