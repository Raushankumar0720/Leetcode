// Last updated: 12/21/2026, 10:10:36 PM
1class Solution {
2public:
3    int removeDuplicates(vector<int>& nums) {
4
5        while(nums.empty()) return 0;
6
7        int slow = 0;
8        for(int fast = 1; fast < nums.size(); fast++){
9            if(nums[fast] != nums[slow]){
10                slow++;
11                nums[slow] = nums[fast];
12            }
13        }
14        return slow+1 ;
15    }
16};