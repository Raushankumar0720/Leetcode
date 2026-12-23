// Last updated: 12/23/2026, 11:07:01 PM
1class Solution {
2public:
3    int sumOfTheDigitsOfHarshadNumber(int x) {
4
5        int num = x;
6        int sum = 0;
7
8        while(x > 0){
9            int digit = x % 10;
10            sum += digit;
11            x = x/10;
12        }
13
14        if(num % sum == 0){
15            return sum;
16        }
17        return -1;
18    }
19};