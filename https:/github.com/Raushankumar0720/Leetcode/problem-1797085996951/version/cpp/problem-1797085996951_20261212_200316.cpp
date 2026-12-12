// Last updated: 12/12/2026, 8:03:16 PM
1class Solution {
2public:
3    int firstUniqChar(string s) {
4
5        int letterFreq[26] = {0};
6
7        for(char ch : s){
8            letterFreq[ch - 'a']++;
9        }
10
11        for(int i=0; i<s.size(); i++){
12            if(letterFreq[s[i] - 'a'] == 1){
13                return i;
14            }
15        }
16        return -1;
17    }
18};