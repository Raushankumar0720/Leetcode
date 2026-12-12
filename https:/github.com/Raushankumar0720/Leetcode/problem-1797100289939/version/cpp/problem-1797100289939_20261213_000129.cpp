// Last updated: 12/13/2026, 12:01:29 AM
1class Solution {
2public:
3    bool checkIfPangram(string sentence) {
4
5        for(char ch = 'a'; ch <= 'z'; ch++){
6            bool found = false;
7
8            for(int i=0; i<sentence.size(); i++){
9                if(ch == sentence[i]){
10                    found = true;
11                    break;
12                }
13            }
14            if(!found){
15                return false;
16            }
17        }
18        return true;
19    }
20};