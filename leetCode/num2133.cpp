class Solution {
public:
    bool checkValid(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<bool> cols;
        vector<bool> rows;
        for(int i=0; i<n; i++){
            unordered_set<int> st;
            for(int j=0; j<n; j++) st.insert(matrix[i][j]);
            if(st.size() == n)cols.push_back(1);
            else cols.push_back(0);
        }
        for(int i=0; i<n; i++){
            unordered_set<int> st;
            for(int j=0; j<n; j++) st.insert(matrix[j][i]);
            if(st.size() == n)rows.push_back(1);
            else rows.push_back(0);
        }
        for(int i=0; i<n; i++){
            if(!rows[i] || !cols[i])return 0;
        }
        return 1;
    }
};