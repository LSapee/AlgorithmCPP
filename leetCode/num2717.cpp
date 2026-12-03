class Solution {
public:
    int semiOrderedPermutation(vector<int>& nums) {
        int n = nums.size();
        int x,y;
        for(int i=0; i<n; i++){
            if(nums[i]==1)x=i;
            if(nums[i]==n)y=i; 
        }
        if(y<x)return n-y-1+x-1;
        return n-y-1+x;
    }
};