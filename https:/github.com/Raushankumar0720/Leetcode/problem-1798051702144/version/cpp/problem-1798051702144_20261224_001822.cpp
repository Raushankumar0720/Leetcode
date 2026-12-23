// Last updated: 12/24/2026, 12:18:22 AM
1class Solution {
2public:
3    int reverse(int x) {
4
5        int rev = 0;
6
7        while (x != 0) {
8            int digit = x % 10;
9
10            if (rev > 0 && rev > (INT_MAX - digit) / 10) return 0;
11            if (rev < 0 && rev < (INT_MIN - digit) / 10) return 0;
12
13            rev = rev * 10 + digit;
14            x = x / 10;
15        }
16
17        return rev;
18    }
19};