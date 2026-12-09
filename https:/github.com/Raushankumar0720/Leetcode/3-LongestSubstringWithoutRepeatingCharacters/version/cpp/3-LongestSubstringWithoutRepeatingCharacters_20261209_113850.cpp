// Last updated: 12/9/2026, 11:38:50 AM
1class Solution {
2public:
3    int lengthOfLongestSubstring(string s) {
4        int max_length = 0;
5
6        unordered_set<char> set;
7
8        int i = 0, j = 0;
9
10        while (j < s.length()) {
11
12            while (set.count(s[j])) {
13                set.erase(s[i]);
14                i++;
15            }
16
17            if (!set.count(s[j])) {
18                set.insert(s[j]);
19                max_length = max(max_length, j - i + 1);
20                j++;
21            }
22        }
23        return max_length;
24    }
25};