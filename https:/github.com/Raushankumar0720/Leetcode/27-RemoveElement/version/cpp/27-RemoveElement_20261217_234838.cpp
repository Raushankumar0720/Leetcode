// Last updated: 12/17/2026, 11:48:38 PM
1class Solution {
2public:
3    int removeElement(vector<int>& nums, int val) {
4
5       int n = nums.size();
6        int i = 0;
7        
8        while (i < n) {
9            if (nums[i] == val) {
10                for (int j = i; j < n - 1; j++) {
11                    nums[j] = nums[j + 1];
12                }
13                n--; 
14            } else {
15                i++; 
16            }
17        }
18        
19        return n;
20    }
21};