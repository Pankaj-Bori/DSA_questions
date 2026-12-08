class Solution {
  public:
    bool cycle=false;
    void dfs(vector<vector<int>>&adj, int n, int node,int parent,vector<bool>&vis){
        vis[node]=1;
        for(int i=0;i<adj[node].size();i++){
            int neigh=adj[node][i];
            if(vis[neigh]==1 && neigh!=parent ){
                cycle=true;
            }
            if(vis[neigh]==0){
                dfs(adj,n,neigh,node,vis);
            }
        }
        return;
    }
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int n=adj.size();
        // vector<vector<int>>a(n);
        // for(int i=0;i<n;i++){
        //     int src=adj[i][0];
        //     int des=adj[i][1];
        //     a[src].push_back(des);
        //     a[des].push_back(src);
        // }
        int parent=-1;
        vector<bool>vis(n,0);
        for(int i=0;i<n;i++){
            if(vis[i]==0){
                dfs(adj,n,i,parent,vis);
            }
        }
        return cycle;
    }
};
