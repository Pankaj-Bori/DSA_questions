class Solution {
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        int n=adj.size();
        vector<int>indegre(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<adj[i].size();j++){
                int neigh=adj[i][j];
                indegre[neigh]++;
            }
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegre[i]==0){
                q.push(i);
            }
        }
        vector<int>res;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            res.push_back(node);
            for(int i=0;i<adj[node].size();i++){
                int neigh=adj[node][i];
                indegre[neigh]--;
                if(indegre[neigh]==0){
                    q.push(neigh);
                    
                }
            }
        }
        return res;
    }
};
