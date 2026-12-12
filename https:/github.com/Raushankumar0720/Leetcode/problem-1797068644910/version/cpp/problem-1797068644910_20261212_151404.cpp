// Last updated: 12/12/2026, 3:14:04 PM
1class Solution {
2public:
3    int maxDifference(string s) {
4
5        int letterFreq[26] = {0};
6
7        int diff;
8
9        for(char ch : s){
10            int count = ch - 'a';
11            letterFreq[count]++;
12        }
13
14        long minEven = INT_MAX;
15        long maxOdd = INT_MIN;
16
17        for(int num : letterFreq){
18           if((num < minEven) && (num % 2 == 0) && (num != 0)){
19            minEven = num;
20           }
21           else if((num > maxOdd) && (num % 2 == 1)&& (num != 0)){
22            maxOdd = num;
23           }
24           else{
25            continue;
26           }
27           
28        }
29        diff = maxOdd - minEven;
30        return diff;
31    }
32};