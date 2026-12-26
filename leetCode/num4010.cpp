class Solution {
public:
    long long gcd(int a,int b){
        if(b==0)return a;
        return gcd(b,a%b);
    }

    long long maxPairStrength(vector<int>& nums) {
        long long ans =0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                long long temp = (long long)nums[i]*nums[j];
                long long k = gcd(nums[i],nums[j]);
                ans = max(ans,temp/(k*k));
            }
        }
        return ans;
    }
};