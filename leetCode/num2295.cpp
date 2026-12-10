class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int n = nums.size();
        int m = operations.size();
        for(int i=0; i<n; i++) mp[nums[i]]=i;
        for(int i=0; i<m; i++) {
            nums[mp[operations[i][0]]] =operations[i][1];
            mp[operations[i][1]] = mp[operations[i][0]];
        }
        return nums;
    }
};