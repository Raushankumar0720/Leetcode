// Last updated: 12/23/2026, 4:17:38 PM
1class Solution {
2public:
3    string removeOuterParentheses(string s) {
4
5        int cnt = 0;
6        string ans = "";
7
8        for (auto ch : s) {
9            if (ch == '(') {
10                if (cnt > 0) {
11                    ans = ans + ch;
12                }
13                cnt++;
14            } else if (ch == ')') {
15                cnt--;
16                if (cnt > 0) {
17                    ans = ans + ch;
18                }
19            } else {
20                continue;
21            }
22        }
23        return ans;
24    }
25};