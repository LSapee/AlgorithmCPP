class Solution {
public:
    int dx[4] = {0,1,0,-1};
    int dy[4] = {1,0,-1,0};
    int n,m;
    int go(vector<vector<int>>& grid,int i,int j){
        grid[i][j]=2;
        queue<pair<int,int>> Q;
        Q.push({i,j});
        int cnt = 1;
        while(!Q.empty()){
            auto cur = Q.front(); Q.pop();
            for(int a =0; a<4; a++){
                int x = cur.first+dx[a];
                int y = cur.second+dy[a];
                if(x<0||x>=n||y<0||y>=m)continue;
                if(grid[x][y]!=1)continue;
                grid[x][y]=2;
                Q.push({x,y});
                cnt++;
            }
        }
        return cnt;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        n = grid.size(),m = grid[0].size();
        int ans =0; 
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]== 1)ans = max(ans,go(grid,i,j));
            }
        }
        return ans;
    }
};