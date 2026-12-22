class Solution {
public:
unordered_map<string,int>dp;
int fun(int i,int k,vector<int>&stones){
    if(i==stones.size()-1) return true;
    string s=to_string(i) + '_' + to_string(k);
    if(dp.find(s)!=dp.end()) return dp[s];
   auto x= lower_bound(stones.begin()+i,stones.end(),stones[i]+k);
   auto y= lower_bound(stones.begin()+i,stones.end(),stones[i]+k-1);
   auto z=lower_bound(stones.begin()+i,stones.end(),stones[i]+k+1);
    bool a=false,b=false,c=false;
    if(x!= stones.end() && *x==stones[i]+k) a=fun(x-stones.begin(),k,stones);
     if(k-1>0 && y!= stones.end() && *y==stones[i]+k-1) b=fun(y-stones.begin(),k-1,stones);
      if(i!=0 && z!= stones.end() && *z==stones[i]+k+1) c=fun(z-stones.begin(),k+1,stones);

    return dp[s]= a || b || c;
    }
    bool canCross(vector<int>& stones) {
        return fun(0,1,stones);
    }
};