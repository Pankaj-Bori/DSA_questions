class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int n=adj.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>vis(n,0);
        int sum=0;
        pq.push({0,0}); //weight and node
        while(!pq.empty()){
            pair<int,int>p=pq.top();
            pq.pop();
            int w=p.first;
            int node=p.second;
            if(vis[node]==1){
                continue;
            }
            vis[node]=1;
            sum=sum+w;
            for(int i=0;i<adj[node].size();i++){
                int neigh=adj[node][i][0];
                int wt=adj[node][i][1];
                if(vis[neigh]==0){
                    pq.push({wt,neigh});
                }
            }
        }
        return sum;
    }
};
