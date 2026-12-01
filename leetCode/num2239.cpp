class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int n = nums.size();
        int ans =INT_MIN;
        int t =INT_MAX;
        for(int i=0; i<n; i++){
            if(abs(nums[i])<=t){
                t= abs(nums[i]);
                if(ans == abs(nums[i])){
                    ans = max(ans,nums[i]);
                }else ans = nums[i];
            }
        }
        return ans;
    }
};