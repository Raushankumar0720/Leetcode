// Last updated: 12/5/2026, 9:00:33 PM
1class Solution {
2public:
3    string decryptMessage(string s) {
4        stringstream ss(s);
5        string token,ans = "";
6
7        while(ss >> token){
8            int hashPos = token.find('#');
9            string word = token.substr(0,hashPos);
10
11            int shift = stoi(token.substr(hashPos+1)) % 26;
12            if(!ans.empty()) ans += ' ';
13
14            for(char ch : word){
15                int newPos = (ch -'a' - shift + 26) % 26;
16                ans += char('a' + newPos);
17            }
18        }
19        return ans;
20    }
21};