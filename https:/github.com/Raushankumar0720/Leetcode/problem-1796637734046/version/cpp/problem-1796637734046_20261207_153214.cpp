// Last updated: 12/7/2026, 3:32:14 PM
1class Solution {
2public:
3    int longestOnes(vector<int>& nums, int k) {
4        int l = 0, r = 0, zeroCount = 0, maxLen = 0;
5        while (r < nums.size()) {
6            if (nums[r] == 0) zeroCount++;
7            while (zeroCount > k) {
8                if (nums[l] == 0) zeroCount--;
9                l++;
10            }
11            maxLen = max(maxLen, r - l + 1);
12            r++;
13        }
14        return maxLen;
15    }
16};