// Last updated: 11/28/2026, 9:22:55 PM
1class Solution {
2public:
3    vector<string> assignUmbrella(vector<int>& rain) {
4        int n = rain.size();
5
6        int alice = 0;
7        int bob = 0;
8
9        vector<string> ans(n,"None");
10
11        for(int i=0; i<n; i++){
12            if(rain[i] == 0){
13                ans[i] = "None";
14            }else{
15                if(i+1 < n && rain[i+1] == 1){
16                    if(alice <= bob){
17                        ans[i] = "Alice";
18                        alice++;
19                    }else{
20                        ans[i] = "Bob";
21                        bob++;
22                    }
23                }else{
24                    ans[i] = "Bob";
25                    bob++;
26                }
27            }
28        }
29        return ans;
30    }
31};