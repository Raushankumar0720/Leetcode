// Last updated: 12/14/2026, 4:34:31 PM
1class Solution {
2public:
3    bool containsDuplicate(vector<int>& nums) {
4
5        unordered_set<int> duplicate;
6
7        for(int num : nums){
8            if(duplicate.count(num)){
9                return true;
10            }else{
11                duplicate.insert(num);
12            }
13        }
14        return false;
15    }
16};