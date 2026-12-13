// Last updated: 12/13/2026, 11:44:52 AM
1class Solution {
2public:
3    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
4        flowerbed.insert(flowerbed.begin(),0);
5        flowerbed.push_back(0);
6
7        int count = 0;
8
9        for(int i=1; i<flowerbed.size()-1; i++){
10            if((flowerbed[i]==0) && (flowerbed[i-1] == 0) && (flowerbed[i+1] == 0)){
11                flowerbed[i] = 1;
12                count++;
13            }
14        }
15
16        if(n <= count){
17            return true;
18        }
19        return false;
20    }
21};