// Last updated: 12/16/2026, 10:03:47 PM
1class Solution {
2public:
3    int numJewelsInStones(string jewels, string stones) {
4
5        int cnt = 0;
6
7        for(int i=0; i<jewels.size(); i++){
8            for(int j=0; j<stones.size(); j++){
9                if(jewels[i] == stones[j]){
10                    cnt++;
11                    // break;
12                }
13            }
14        }
15        return cnt;
16    }
17};