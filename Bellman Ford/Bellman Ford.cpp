class Solution {
  public:
    vector<int> bellmanFord(int V, vector<vector<int>>& edges, int src) {
        // Code here
        vector<int>dist(V,1e8);
        dist[src]=0;
        for(int i=0;i<V-1;i++){
            for(int j=0;j<edges.size();j++){
                int s=edges[j][0];
                int d=edges[j][1];
                int wt=edges[j][2];
                if(dist[s]!=1e8 && wt+dist[s]<dist[d]){
                    dist[d]=wt+dist[s];
                }
            }
        }
        for(int j=0;j<edges.size();j++){
            int s=edges[j][0];
            int d=edges[j][1];
            int wt=edges[j][2];
            if(dist[s]!=1e8 && wt+dist[s]<dist[d]){
                return {-1};
            }
        }
        return dist;
    }
};
