class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        vector<int> arr(101,0);
        int n = nums.size();
        for(int i=0; i<n; i++)arr[nums[i]]++;
        for(int i=0; i<n; i++){
            if(nums[i]%2==0 && arr[nums[i]]==1)return nums[i];
        }
        return -1;
    }
};