// Last updated: 12/4/2026, 11:43:28 PM
1class Solution {
2public:
3    int missingNumber(vector<int>& nums) {
4
5        sort(nums.begin(),nums.end());
6
7        int start = 0;
8        int end = nums.size();
9
10        while(start < end){
11            int mid = start + (end - start)/2 ;
12
13            if(nums[mid] == mid){
14                start = mid + 1;
15            }else{
16                end = mid;
17            }
18        }
19        return start;
20    }
21};