class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n = land.size();
        int m = land[0].size();
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(land[i][j] == 0)continue;
                if(i>0 && land[i-1][j] ==1)continue;
                if(j>0 && land[i][j-1] ==1)continue;
                int p =0;
                int r = j;
                int d = i;
                while(r+p<m && d+p<n){
                    if(land[d+p][r] ==1 && land[d][r+p]==1)p++;
                    else break;
                }
                if(p>0)p--;
                r+=p;
                d+=p;
                while(r+1<m){
                    if(land[d][r+1] ==1)r++;
                    else break;
                }
                while(d+1<n){
                    if(land[d+1][r] ==1)d++;
                    else break;
                }
                ans.push_back({i,j,d,r});
            }
        }
        return ans;
    }
};