class Solution {
public:
    int distributeCandies(int n, int limit) {
        int mn = max(0,n-2*limit);
        int mx = min(n,limit);
        int ans = 0;
        for(int i=mn; i<=mx; i++){
            int cur = n-i; //첫 아이주고 나머지임.
            int mnSe =max(0,cur-limit);
            int mxSe = min(cur,limit);
            ans+= mxSe-mnSe+1;
        }
        return ans;
    }
};