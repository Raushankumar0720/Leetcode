// Last updated: 12/15/2026, 5:07:36 PM
1class Solution {
2public:
3    vector<vector<string>> groupAnagrams(vector<string>& strs) {
4
5        unordered_map<string,vector<string>> grpAnagram;
6
7        for(string word : strs){
8            string label = word;
9            sort(label.begin(),label.end());
10
11            grpAnagram[label].push_back(word);
12        }
13
14        vector<vector<string>> ans;
15
16        for(auto& dabba : grpAnagram){
17            ans.push_back(dabba.second);
18        }
19        return ans;
20    }
21};