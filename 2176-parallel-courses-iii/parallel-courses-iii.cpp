class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<int>inorder(n+1,0);
        vector<int>maxTime(n+1,0);
        vector<vector<int>>adj(n+1);
        for(auto it:relations){
           adj[it[0]].push_back(it[1]);
           inorder[it[1]]++;
        }
        queue<int>q;
        for(int i=1;i<=n;i++){
            if(inorder[i]==0){
               maxTime[i]=time[i-1];
               q.push(i);
            }
        }
        int ans=0;
        while(!q.empty()){
                int top=q.front();
                q.pop();
                for(int it:adj[top]){
                    maxTime[it]=max(maxTime[it],maxTime[top]+time[it-1]);
                    inorder[it]--;
                    if(inorder[it]==0){
                        q.push(it);
                    }
        }}

        return *max_element(maxTime.begin(),maxTime.end());
    }
};