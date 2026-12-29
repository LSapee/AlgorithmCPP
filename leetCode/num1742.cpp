class Solution {
public:
    int countBalls(int lowLimit, int highLimit) {
        unordered_map<int,int> mp;
        int ans =0;
        for(int i=lowLimit; i<=highLimit ; i++){
            int a=0,b=i;
            while(b!=0){
                a+=b%10;
                b/=10;
            }
            mp[a]++;
            ans = max(ans,mp[a]);
        }
        return ans;
    }
};