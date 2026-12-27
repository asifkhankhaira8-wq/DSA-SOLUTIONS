class Solution {
public:

    bool floydWarshall(vector<vector<int>>& roads, int n,
                       unordered_map<int,bool>& mp, int maxD) {

        const int INF = 1e9;
        vector<vector<int>> dist(n, vector<int>(n, INF));
        for(int i = 0; i < n; i++)
            dist[i][i] = 0;
        for(auto &edge : roads) {
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];
            if(mp.find(u) == mp.end() || mp.find(v) == mp.end())
                continue;
            dist[u][v] = min(dist[u][v], wt);
            dist[v][u] = min(dist[v][u], wt);
        }
        for(int k = 0; k < n; k++) {
            if(mp.find(k) == mp.end()) continue;
            for(int i = 0; i < n; i++) {
                if(mp.find(i) == mp.end()) continue;
                for(int j = 0; j < n; j++) {
                    if(mp.find(j) == mp.end()) continue;
                    if(dist[i][k] != INF && dist[k][j] != INF) {
                        dist[i][j] = min(dist[i][j],
                                         dist[i][k] + dist[k][j]);
                    }
                }
            }
        }
        for(auto &a : mp) {
            for(auto &b : mp) {
                if(dist[a.first][b.first] > maxD)
                    return false;
            }
        }
        return true;
    }
    int numberOfSets(int n, int maxDistance, vector<vector<int>>& roads) {
        int cnt = 0;
        for(int mask = 0; mask < (1 << n); mask++) {
            unordered_map<int,bool> temp;
            for(int i = 0; i < n; i++) {
                if(mask & (1 << i))
                    temp[i] = true;
            }
            if(floydWarshall(roads, n, temp, maxDistance))
                cnt++;
        }
        return cnt;
    }
};