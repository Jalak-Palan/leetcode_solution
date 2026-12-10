// Last updated: 12/10/2026, 9:36:32 PM
1class Solution {
2public:
3    int candy(vector<int>& ratings) {
4
5        int n = ratings.size();
6
7        vector<int> candies(n, 1);
8
9        // Left to Right
10        for(int i = 1; i < n; i++) {
11            if(ratings[i] > ratings[i-1]) {
12                candies[i] = candies[i-1] + 1;
13            }
14        }
15
16        // Right to Left
17        for(int i = n-2; i >= 0; i--) {
18            if(ratings[i] > ratings[i+1]) {
19                candies[i] = max(candies[i], candies[i+1] + 1);
20            }
21        }
22
23        int sum = 0;
24
25        for(int i = 0; i < n; i++) {
26            sum += candies[i];
27        }
28
29        return sum;
30    }
31};