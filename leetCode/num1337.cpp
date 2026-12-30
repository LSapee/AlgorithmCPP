class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<int> ans;
        vector<vector<int>> arr(101);
        int n = mat.size();
        int m = mat[0].size();
        for(int i=0; i<n; i++){
            int cnt =0;
            for(int j=0; j<m; j++)cnt+=mat[i][j];
            arr[cnt].push_back(i);
        }
        for(int i=0; i<101; i++){
            int m = arr[i].size();
            for(int j=0; j<m; j++){
                ans.push_back(arr[i][j]);
                if(ans.size()==k)break;
            }
            if(ans.size()==k)break;
        }
        return ans;
    }
};