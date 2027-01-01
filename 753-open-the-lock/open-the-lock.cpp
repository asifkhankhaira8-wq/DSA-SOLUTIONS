class Solution {
public:
    unordered_set<string> mp;
    int openLock(vector<string>& deadends, string target) {
        string s = "0000";
        for(auto it : deadends) mp.insert(it);
        if(mp.count(s)) return -1;
        queue<pair<string,int>> q;
        q.push({s,0});
        mp.insert(s);
        while(!q.empty()) {
            auto [st,cnt] = q.front();
            q.pop();
            if(st==target) return cnt;
            for(int i = 0;i<4;i++) {
                string temp=st;
                if(temp[i]=='9') temp[i]='0';
                else temp[i]++;
                if(!mp.count(temp)) {
                    mp.insert(temp);
                    q.push({temp,cnt+1});
                }
                temp=st;
                if(temp[i]=='0') temp[i]='9';
                else temp[i]--;
                if(!mp.count(temp)) {
                    mp.insert(temp);
                    q.push({temp,cnt+1});
                }
            }
        }

        return -1;
    }
};