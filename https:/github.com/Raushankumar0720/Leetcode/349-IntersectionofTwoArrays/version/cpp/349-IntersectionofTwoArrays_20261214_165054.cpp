// Last updated: 12/14/2026, 4:50:54 PM
1class Solution {
2public:
3    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
4        unordered_set<int> intersection;
5
6        for(int i=0 ; i<nums1.size(); i++){
7            for(int j=0; j<nums2.size(); j++){
8                if( !intersection.count(nums1[i]) && (nums1[i] == nums2[j])){
9                    intersection.insert(nums1[i]);
10                }
11            }
12        }
13        return vector<int> (intersection.begin(),intersection.end());
14    }
15};