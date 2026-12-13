class Solution {
public:
    int x[4]={-1,1,0,0};
    int y[4]={0,0,-1,1};
    int valid(int i,int j,int n,int m){
        if(i<0 || i>=n || j<0 || j>=m){
            return false;
        }
        return true;
    }
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
        // for(int i=0;i<n;i++){
        //     vector<int>t(n,INT_MAX);
        //     dist[i]=t;
        // }
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        dist[0][0]=0;
        pq.push({0,{0,0}}); // distance and (row and col)=node here
        while(!pq.empty()){
            pair<int,pair<int,int>>p=pq.top();
            pq.pop();
            int d=p.first;
            int row=p.second.first;
            int col=p.second.second;
            if(d>dist[row][col]){
                continue;
            }
            for(int k=0;k<4;k++){
                int r=row+x[k];
                int c=col+y[k];
                if(!valid(r,c, n, m)){
                    continue;
                }
                int absdist=abs(heights[r][c]-heights[row][col]);
                int newweigh=max(absdist,d);
                if(newweigh<dist[r][c]){
                    dist[r][c]=newweigh;
                    pq.push({newweigh,{r,c}});
                }
            }
        }
        return dist[n-1][m-1];
    }
};