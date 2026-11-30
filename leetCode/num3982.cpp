class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(10);
        for(int i=0; i<n; i++){
            int L=0,S=99999999,D=0;
            int cur = nums[i];
            while(nums[i]>0){
                int temp = nums[i]%10;
                nums[i]/=10;
                L = max(L,temp);
                S = min(S,temp);
            }
            D = L-S;
            ans[D] +=cur;
        }
        for(int i=9; i>=0; i--) if(ans[i]!=0)return ans[i];
        return 0;
    }
};