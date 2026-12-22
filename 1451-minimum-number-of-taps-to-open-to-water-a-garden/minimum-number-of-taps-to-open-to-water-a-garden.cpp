
class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {

        vector<pair<int,int>> range;
        for(int i = 0; i <= n; i++) {
            int l = max(0, i - ranges[i]);
            int r = min(n, i + ranges[i]);
            range.push_back({l, r});
        }
        sort(range.begin(), range.end());

        int covered = 0;
        int taps = 0;
        int i = 0;

        while(covered < n) {

            int farthest = covered;
            while(i < range.size() &&
                  range[i].first <= covered) {

                farthest = max(farthest, range[i].second);
                i++;
            }
            if(farthest == covered)
                return -1;
            covered = farthest;
            taps++;
        }
        return taps;
    }
};
