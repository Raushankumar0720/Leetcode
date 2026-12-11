// Last updated: 12/11/2026, 8:12:13 PM
1class Solution {
2public:
3    bool isAnagram(string st1, string st2) {
4
5        int letterFreq[26] = {0};
6
7        if (st1.size() != st2.size())
8            return false;
9
10        for (char ch : st1) {
11            int count = ch - 'a';
12
13            letterFreq[count]++;
14        }
15
16        for (char ch : st2) {
17            int count = ch - 'a';
18
19            letterFreq[count]--;
20        }
21
22        for (int num : letterFreq) {
23            if (num != 0) {
24                return false;
25            }
26        }
27        return true;
28    }
29};