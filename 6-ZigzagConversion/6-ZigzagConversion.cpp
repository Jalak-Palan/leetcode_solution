// Last updated: 12/11/2026, 5:06:27 PM
1class Solution {
2public:
3    string convert(string s, int numRows) {
4
5        if (numRows == 1 || numRows >= s.length()) {
6            return s;
7        }
8
9        vector<string> ans(numRows);
10
11        int row = 0;
12        int direction = 1;
13
14        for (int i = 0; i < s.length(); i++) {
15
16            ans[row] += s[i];
17
18            if (row == 0) {
19                direction = 1;
20            }
21
22            if (row == numRows - 1) {
23                direction = -1;
24            }
25
26            row = row + direction;
27        }
28
29        string result = "";
30
31        for (int i = 0; i < numRows; i++) {
32            result += ans[i];
33        }
34
35        return result;
36    }
37};