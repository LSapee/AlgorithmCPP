class Solution {
public:
    int maxSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> arr(10);
        for(int a : nums){
            int cur = a;
            int index =-1;
            while(cur>0){
                index = max(cur%10,index);
                cur /=10;
            }
            arr[index].push_back(a);
        }
        int ans =-1;
        for(int i=1; i<10; i++){
            if(arr[i].size() <= 1) continue;
            sort(arr[i].begin(),arr[i].end());
            int k = arr[i].size();
            ans = max(arr[i][k-1]+arr[i][k-2],ans);
        }
        return ans;
    }
};