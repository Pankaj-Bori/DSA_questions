class Solution {
  public:
    bool cycle=false;
    void dfs(vector<vector<int>>&adj,int n,int node,vector<bool>&path,vector<bool>&vis){
        vis[node]=1;
        path[node]=1;
        for(int i=0;i<adj[node].size();i++){
            int neigh=adj[node][i];
            if(vis[neigh]==1 && path[neigh]==1){
                cycle=true;
            }
            if(vis[neigh]==0){
                dfs(adj,n,neigh,path,vis);
            }
        }
        path[node]=0;
        return;
    }
    bool isCyclic(vector<vector<int>>& adj) {
        // code here
        int n=adj.size();
        vector<bool>vis(n,0);
        vector<bool>path(n,0);
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                dfs(adj,n,i,path,vis);
            }
        }
        return cycle;
    }
};
