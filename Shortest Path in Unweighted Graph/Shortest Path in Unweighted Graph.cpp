class Solution {
  public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
      // code here
      int n=adj.size();
      vector<int>res(n,-1);
      vector<int>vis(n,0);
      queue<pair<int,int>>q;   //src,distance
      q.push({src,0});
      vis[src]=1;
      while(!q.empty()){
          pair<int,int>p=q.front();
          q.pop();
          int node=p.first;
          int dis=p.second;
          res[node]=dis;
          
          if(node==dest){
              return dis;
          }
          
          for(int i=0;i<adj[node].size();i++){
              int neigh=adj[node][i];
              if(vis[neigh]==0){
                  q.push({neigh,dis+1});
                  vis[neigh]=1;
              }
          }
      }
      return res[dest];
    }
};
