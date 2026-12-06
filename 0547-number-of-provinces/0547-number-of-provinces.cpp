class Solution {
public:
    void dfs(vector<vector<int>>&isConnected,int n,int city, vector<bool>&vis,int res){
        vis[city]=1;
        for(int i=0;i<n;i++){
            if(isConnected[city][i]==1 && vis[i]==0){
                dfs(isConnected,n,i,vis,res);
            }
        }
        return;
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        int res=0;
        int city;
        vector<bool>vis(n,0);
        for(int city=0;city<n;city++){
            if(vis[city]==0){
                dfs(isConnected,n,city,vis,res);
                res++;
            }
        }
        return res;
    }
};