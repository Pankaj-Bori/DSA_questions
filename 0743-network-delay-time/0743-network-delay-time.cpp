class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        int m=times.size();
        vector<vector<pair<int,int>>>adj(n+1);
        for(int i=0;i<m;i++){
            int src=times[i][0];
            int des=times[i][1];
            int weigh=times[i][2];
            adj[src].push_back({des,weigh});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>dist(n+1,INT_MAX);
        dist[k]=0;
        pq.push({0,k}); //distance and source push kara hu
        while(!pq.empty()){
            pair<int,int>p=pq.top();
            pq.pop();
            int d=p.first;
            int node=p.second;
            if(d>dist[node]){
                continue;
            }
            for(int i=0;i<adj[node].size();i++){
                int neigh=adj[node][i].first;
                int wt=adj[node][i].second;
                if(d+wt<dist[neigh]){
                    dist[neigh]=d+wt;
                    pq.push({d+wt,neigh});
                }
            }
        }
        int time=0;
        for(int i=1;i<n+1;i++){
            if(dist[i]==INT_MAX){
                return -1;
            }
            time=max(time,dist[i]);
        }
        return time;
    }
};