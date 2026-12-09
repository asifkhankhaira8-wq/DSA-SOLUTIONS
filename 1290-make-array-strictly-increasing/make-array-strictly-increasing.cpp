class Solution {
public:
    map<pair<int,int>,int> mp;

    int fun(int idx, vector<int>& arr1, vector<int>& arr2, int prev) {
        if(idx >= arr1.size()) return 0;
     if(mp.find({idx,prev}) != mp.end())  return mp[{idx,prev}];
        int path1 = INT_MAX;
        if(arr1[idx] > prev) {
            path1 = fun(idx+1, arr1, arr2, arr1[idx]);
        }
        int path2 = INT_MAX;
        auto element = upper_bound(arr2.begin(), arr2.end(), prev);
        if(element != arr2.end()) {
            int i = element-arr2.begin();
            int val=arr2[i];
            int temp = fun(idx+1, arr1, arr2, val);
            if(temp != INT_MAX)
                path2 = 1 + temp;
        }
        return mp[{idx,prev}] = min(path1,path2);
    }
    int makeArrayIncreasing(vector<int>& arr1, vector<int>& arr2) {
        sort(arr2.begin(), arr2.end());
        mp.clear();
        int val = fun(0, arr1, arr2, INT_MIN);
        if(val == INT_MAX) return -1;

        return val;
    }
};