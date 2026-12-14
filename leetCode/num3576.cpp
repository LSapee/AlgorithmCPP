class Solution {
public:
    // 전체 길이가 짝수일때 홀수개면 불가능
    // 전체 길이가 홀수일때 -의 갯수가 홀수여도 가능.
    // -의 갯수가 짝수이면 무조껀 가능
    int n;
    int up(vector<int> nums,int a){
        int ans= 0;
        for(int i=0; i<n-1; i++){
            if(nums[i]==a){
                nums[i]*=-1;
                nums[i+1]*=-1;
                ans++;
            }
        }
        if(nums[n-1]==nums[0])return ans;
        return INT_MAX;
    }

    bool canMakeEqual(vector<int>& nums, int k) {
        int ans =0;
        n = nums.size();
        int mCnt =0;
        for(int i=0; i<n; i++)if(nums[i] ==-1)mCnt++;
        if(mCnt%2 ==0){
            ans = min(up(nums,1),up(nums,-1));
        }else{
            if(n%2==0)return 0;
            ans = min(up(nums,1),up(nums,-1));
        }
        return k>=ans;
    }
};
