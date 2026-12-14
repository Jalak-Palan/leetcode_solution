// Last updated: 12/14/2026, 1:46:47 PM
1class RandomizedSet {
2public:
3    vector<int> arr;
4    unordered_map<int, int> mp;
5
6    RandomizedSet() {
7
8    }
9
10    bool insert(int val) {
11        if (mp.find(val) != mp.end()) {
12            return false;
13        }
14
15        arr.push_back(val);
16        mp[val] = arr.size() - 1;
17
18        return true;
19    }
20
21    bool remove(int val) {
22        if (mp.find(val) == mp.end()) {
23            return false;
24        }
25
26        int index = mp[val];
27
28        int last = arr.back();
29
30        arr[index] = last;
31        mp[last] = index;
32
33        arr.pop_back();
34        mp.erase(val);
35
36        return true;
37    }
38
39    int getRandom() {
40        int index = rand() % arr.size();
41
42        return arr[index];
43    }
44};