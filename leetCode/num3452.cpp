class Solution {
public:
    int sumOfGoodNumbers(vector<int>& nums, int k) {
        int n = nums.size();
        int ans =0;
        for(int i=0; i<n; i++){
            int prev = i-k;
            int nxt = i+k;
            if(prev >=0 || nxt<n){
                if(prev >= 0 && nums[i]<=nums[prev])continue;
                if(nxt <n && nums[i]<=nums[nxt])continue;
                ans+=nums[i];
            }
        }
        return ans;
    }
};