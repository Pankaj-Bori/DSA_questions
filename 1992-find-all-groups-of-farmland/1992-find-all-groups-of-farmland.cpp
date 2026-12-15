class Solution {
public: 
    int x[4]={-1,1,0,0};
    int y[4]={0,0,-1,1};
    int maxRow, maxCol;
    bool valid(int i,int j,int n,int m){
        if(i<0 || i>=n || j<0 || j>=m){
            return false;
        }
        return true;
    }
    void dfs(vector<vector<int>>&land,int n,int m,int i,int j,vector<vector<int>>&vis){
        vis[i][j]=1;
        // maxRow=max(maxRow,i);
        // maxCol=max(maxCol,j);
        for(int k=0;k<4;k++){
            int row=i+x[k];
            int col=j+y[k];
            if(valid(row,col,n,m) && land[row][col]==1 && vis[row][col]==0){
                maxRow=max(maxRow,row);
                maxCol=max(maxCol,col);
                dfs(land,n,m,row,col,vis);
            }
        }
        return;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        // int x[4]={-1,1,0,0};
        // int y[4]={0,0,-1,1};
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>res;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1 && vis[i][j]==0){
                    maxRow=i;
                    maxCol=j;
                    dfs(land,n,m,i,j,vis);
                    res.push_back({i,j,maxRow,maxCol});
                }
            }
        }
        return res;

    }
};