// Last updated: 12/10/2026, 10:57:23 PM
1class Solution {
2public:
3    bool isPalindrome(string s) {
4
5        string alNum = "";
6        for(char ch : s){
7            if(isalnum(ch)){
8                alNum += (char)tolower(ch);
9            }
10        }
11        string rev = alNum;
12
13        reverse(alNum.begin(),alNum.end());
14
15        return alNum == rev;
16    }
17};