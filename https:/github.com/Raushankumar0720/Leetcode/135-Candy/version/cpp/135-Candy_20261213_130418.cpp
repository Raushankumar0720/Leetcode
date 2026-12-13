// Last updated: 12/13/2026, 1:04:18 PM
1class Solution {
2public:
3    int candy(vector<int>& ratings) {
4
5        int n = ratings.size();
6        vector<int> candies(n,1);
7
8        for(int i = 1; i < n; i++){
9            if(ratings[i] > ratings[i-1]){
10                candies[i] = candies[i - 1] + 1;
11            }
12        }
13
14        for(int i = n-2; i >= 0; i--){
15            if(ratings[i] > ratings[i+1]){
16               candies[i] = max(candies[i], candies[i + 1] + 1);
17            }
18        }
19
20        int sum = 0;
21        for(int num : candies){
22            sum += num;
23        }
24        return sum;
25    }
26};