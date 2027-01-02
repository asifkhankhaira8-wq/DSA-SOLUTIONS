class Solution {
public:
unordered_set<string>mp;
    int openLock(vector<string>& deadends, string target) {
         for(auto it:deadends) mp.insert(it);
         queue<pair<string,int>>q;
         q.push({"0000",0});
         if(mp.count("0000")) return -1;
         while(!q.empty()){
            auto [node,cnt]=q.front();
            q.pop();
            if(node==target) return cnt;
            for(int i=0;i<4;i++){
                string temp=node;
                if(temp[i]=='9') temp[i]='0';
                else temp[i]++;
                if(!mp.count(temp)){
                    mp.insert(temp);
                    q.push({temp,cnt+1});
                }
                temp=node;
                 if(temp[i]=='0') temp[i]='9';
                else temp[i]--;
                if(!mp.count(temp)){
                    mp.insert(temp);
                     q.push({temp,cnt+1});
                }
            }
         }
         return -1;

    }
};