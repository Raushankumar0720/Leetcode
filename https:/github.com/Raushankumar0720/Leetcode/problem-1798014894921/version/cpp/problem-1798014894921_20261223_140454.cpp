// Last updated: 12/23/2026, 2:04:54 PM
1class Solution {
2public:
3    string largestOddNumber(string num) {
4
5        int n = num.size();
6
7        for(int i=n-1; i>=0; i--){
8            if(num[i] % 2 != 1) continue;
9            else {
10                return num.substr(0,i+1);
11            }
12        }
13        return "";
14    }
15};