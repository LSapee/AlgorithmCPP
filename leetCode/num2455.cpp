class Solution {
public:
    int averageValue(vector<int>& nums) {
        int ans = 0;
        int cnt =0;
        for(int a: nums){
            if(a%2==0 && a%3==0){
                ans+=a;
                cnt++;
            }
        }
        if(cnt ==0)return 0;
        return (ans/cnt);
    }
};