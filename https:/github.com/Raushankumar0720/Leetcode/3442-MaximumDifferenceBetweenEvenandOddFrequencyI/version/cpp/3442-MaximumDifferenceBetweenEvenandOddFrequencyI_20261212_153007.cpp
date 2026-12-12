// Last updated: 12/12/2026, 3:30:07 PM
1class Solution {
2public:
3    int maxDifference(string s) {
4
5        int letterFreq[26] = {0};
6
7         int diff;
8
9        for(char ch : s){
10            int count = ch - 'a';
11            letterFreq[count]++;
12        }
13
14        int minEven = INT_MAX;
15        int maxOdd = INT_MIN;
16
17        for(int num : letterFreq){
18           if((num < minEven) && (num % 2 == 0) && (num != 0)){
19            minEven = num;
20           }
21           else if((num > maxOdd) && (num % 2 == 1)){
22            maxOdd = num;
23           }
24
25        }
26        diff = maxOdd - minEven;
27        return diff;
28    }
29};