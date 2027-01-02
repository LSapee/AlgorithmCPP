class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        int product =INT_MIN;
        int x =-1;
        int y =-1;
        int n = nums.size();
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(nums[i]==nums[j])continue;
                if(nums[i]+nums[j] == target){
                    if(product<nums[i]*nums[j]){
                        product = nums[i]*nums[j];
                        if(nums[i]>nums[j]){
                            x=i;
                            y=j;
                        }else{
                            x=j;
                            y=i;
                        }
                    }
                }
            }
        }
        return {x,y};
    }
};