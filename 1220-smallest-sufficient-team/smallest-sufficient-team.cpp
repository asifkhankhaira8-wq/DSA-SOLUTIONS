class Solution {
public:
int n;
vector<int>ans;
vector<int>skills;
int target;
 vector<vector<int>> t;
void fun(int i,vector<int>&temp,int mask){
     if(i>=n){
       if(mask==target){ 
         if(ans.size()==0 || ans.size()>temp.size()){
            ans=temp;
        }}
        return ;
     }
     if(t[i][mask] != -1) {
            if(t[i][mask] <= temp.size())
               return ; 
        }
     if(ans.size()!=0 && temp.size()>ans.size()) return;
     fun(i+1,temp,mask);
     if((mask | skills[i])!=mask){
        temp.push_back(i);
        fun(i+1,temp,mask | skills[i]);
        temp.pop_back();
        t[i][mask] = (temp.size() != 0 ) ? temp.size() : -1;
     }

}
    vector<int> smallestSufficientTeam(vector<string>& req_skills, vector<vector<string>>& people) {
     unordered_map<string,int>mp;
     n=people.size();
     for(int i=0;i<req_skills.size();i++){
        mp[req_skills[i]]=i;
     }
     for(auto it:people){
        int base=0;
        for(string s:it){
           base=base | (1<<mp[s]);
        }
        skills.push_back(base);
     }
      target = (1 << req_skills.size()) - 1;
     t.resize(62, vector<int>(target+1, -1));
      vector<int>temp;
      fun(0,temp,0);
      return ans;
        
    }
};