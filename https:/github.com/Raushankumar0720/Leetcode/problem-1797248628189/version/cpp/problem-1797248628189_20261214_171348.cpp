// Last updated: 12/14/2026, 5:13:48 PM
1class Solution {
2public:
3    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
4
5        vector<int> intersection;
6
7        for(int i=0; i<nums1.size(); i++){
8            for(int j=0; j<nums2.size(); j++){
9                if(nums1[i] == nums2[j]){
10                    intersection.push_back(nums1[i]);
11                    nums2[j] = -1;
12                    break;
13                }
14            }
15        }
16        return intersection;
17    }
18};