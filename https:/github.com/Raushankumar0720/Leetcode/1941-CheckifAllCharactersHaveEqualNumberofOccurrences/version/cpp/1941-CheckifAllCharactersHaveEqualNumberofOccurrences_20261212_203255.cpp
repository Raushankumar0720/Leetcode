// Last updated: 12/12/2026, 8:32:55 PM
1class Solution {
2public:
3    bool areOccurrencesEqual(string s) {
4
5        int targetCount = 0;
6
7        for(int i=0; i<s.size(); i++){
8            if(s[i] == s[0]){
9                targetCount++;
10            }
11        }
12
13        for(int i=0; i< s.size(); i++){
14            int currentCount = 0;
15            for(int j=0; j<s.size(); j++){
16                if(s[i] == s[j]){
17                    currentCount++;
18                }
19            }
20            if(targetCount != currentCount){
21                return false;
22            }
23        }
24        return true;
25    }
26};