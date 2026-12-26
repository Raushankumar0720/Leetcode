// Last updated: 12/26/2026, 11:30:50 PM
1class Solution {
2public:
3    int romanToInt(string s) {
4
5        unordered_map<char, int> roman = {
6            {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
7            {'C', 100}, {'D', 500}, {'M', 1000}
8        };
9        
10        int total = 0;
11        int n = s.length();
12        
13        for (int i = 0; i < n; i++) {
14            bool subtract = false;
15            
16            for (int j = i + 1; j < n; j++) {
17                if (roman[s[j]] > roman[s[i]]) {
18                    subtract = true;
19                    break;
20                }
21            }
22            
23            if (subtract) {
24                total = total - roman[s[i]];
25            } else {
26                total += roman[s[i]];
27            }
28        }
29        
30        return total;
31        
32    }
33};