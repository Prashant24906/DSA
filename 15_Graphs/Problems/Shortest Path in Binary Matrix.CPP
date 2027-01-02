class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> dis(n,vector<int>(n,INT_MAX));
        queue<pair<int,pair<int,int>>> q;
        if(grid[0][0]==0){

        dis[0][0] = 1;
        q.push({1,{0,0}});
        } 
        int nrow[] = {-1,-1,0,1,1,1,0,-1};
        int ncol[] = {0,1,1,1,0,-1,-1,-1};
        while(!q.empty()){
            pair<int,pair<int,int>> temp = q.front();
            int wt = temp.first;
            int row = temp.second.first;
            int col = temp.second.second;
            q.pop();
            for(int i = 0;i<8;i++){
                int drow = row + nrow[i];
                int dcol = col + ncol[i];
                if(drow>=0&&drow<n&&dcol>=0&&dcol<n&&grid[drow][dcol]==0){
                    if(wt+1<dis[drow][dcol]){
                        dis[drow][dcol] = wt+1;
                        q.push({wt+1,{drow,dcol}});
                    }
                }
            }
        }
        return dis[n-1][n-1] == (INT_MAX)?-1:dis[n-1][n-1];
    }
};
