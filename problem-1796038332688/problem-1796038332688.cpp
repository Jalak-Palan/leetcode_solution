// Last updated: 11/30/2026, 5:02:12 PM
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        int maxi = -1;
5
6        for(int i=arr.size()-1;i>=0;i--){
7            int temp = arr[i];
8            arr[i] = maxi;
9        
10        if(temp>maxi){
11            maxi=temp;
12        }
13        }
14        return arr;
15    }
16};