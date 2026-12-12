// Last updated: 12/12/2026, 2:20:53 PM
1class Solution {
2public:
3    int maxDifference(string s) {
4        int freq[26] = {0};
5
6        for(int i =0;i<s.size();i++){
7            
8            freq[s[i] - 'a']++;
9        }
10        int odd = 0;
11        int even = 100;
12
13    for(int i=0;i<26;i++){
14
15        if(freq[i] % 2==1){
16            odd = max(odd,freq[i]);
17        }
18        if(freq[i]>0 && freq[i] % 2 == 0){
19            even = min(even,freq[i]);
20        }
21    }
22    return odd-even;
23    }
24};