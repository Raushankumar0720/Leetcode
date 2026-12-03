// Last updated: 12/3/2026, 1:37:09 PM
1class Solution {
2public:
3    string makeGood(string s) {
4        stack<char> st;
5        for(int i=0; i<s.size(); i++){
6            if((!st.empty()) && (tolower(st.top()) == tolower(s[i])) && (st.top() != s[i])){
7                st.pop();
8            }else{
9                st.push(s[i]);
10            }
11        }
12        string ans = "";
13        while(!st.empty()){
14            ans.push_back(st.top());
15            st.pop();
16        }
17        reverse(ans.begin(),ans.end());
18        return ans;
19    }
20};