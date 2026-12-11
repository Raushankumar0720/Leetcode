// Last updated: 12/11/2026, 10:13:35 PM
1class Solution {
2public:
3    bool canConstruct(string ransomNote, string magazine) {
4
5        int letterFreq[26] = {0};
6
7        if(magazine.size() < ransomNote.size()) return false;
8
9        for(char ch : magazine){
10            int count = ch - 'a';
11            letterFreq[count]++;
12        }
13
14        for(char ch : ransomNote){
15            int count = ch - 'a';
16            if(--letterFreq[count] < 0){
17                return false;
18            }
19
20        }
21        return true;
22    }
23};