// Last updated: 11/30/2026, 5:43:39 PM
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        
5        int maxSoFar = -1;
6
7        for(int i=arr.size() - 1 ; i >= 0 ; i--){
8            int curr = arr[i];
9            arr[i] = maxSoFar;
10            maxSoFar = max(maxSoFar,curr);
11        }
12        return arr;
13    }
14};