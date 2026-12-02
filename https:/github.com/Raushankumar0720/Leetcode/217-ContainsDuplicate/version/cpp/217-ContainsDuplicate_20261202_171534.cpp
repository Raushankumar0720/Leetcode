// Last updated: 12/2/2026, 5:15:34 PM
1class Solution {
2public:
3    bool containsDuplicate(vector<int>& nums) {
4
5        sort(nums.begin(),nums.end());
6
7        for(int i=0; i<nums.size()-1; i++){
8            if((nums[i] ^ nums[i+1]) == 0){
9                return true;
10            }
11        }
12        return false;
13    }
14};