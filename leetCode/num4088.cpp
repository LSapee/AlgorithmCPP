class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        int n =nums.size();
        int t =0;
        int b =0;
        for(int i=1; i<n-1; i++){
            if(nums[i]>nums[i-1] && nums[i]>nums[i+1])t+=nums[i];
            else if(nums[i]<nums[i-1]&& nums[i]<nums[i+1])b+=nums[i];
        }
        return t-b;
    }
};