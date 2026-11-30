// Last updated: 11/30/2026, 4:53:09 PM
1class Solution {
2public:
3    int lengthOfLastWord(string s) {
4
5        while (!s.empty() && s.back() == ' ') {
6            s.pop_back();
7        }
8
9        reverse(s.begin(), s.end());
10
11        int cnt = 0;
12
13        for (int ch : s) {
14            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
15                cnt++;
16            } else {
17                break;
18            }
19        }
20        return cnt;
21    }
22};