// Last updated: 12/8/2026, 1:55:52 PM
1class Solution {
2public:
3    int longestOnes(vector<int>& nums, int k) {
4        int n = nums.size();
5
6        int maxLength = 0;
7
8         int zeroes = 0;
9
10         int i = 0, j = 0;
11
12        while (j < n) {
13
14            if (nums[j] == 0)
15                zeroes++;
16
17            while (zeroes > k) {
18                if (nums[i] == 0)
19                    zeroes--;
20                i++;
21            }
22
23            if (zeroes <= k) {
24                maxLength = max(maxLength, j - i + 1);
25                j++;
26            }
27        }
28        return maxLength;
29    }
30};