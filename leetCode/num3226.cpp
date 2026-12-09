class Solution {
public:
    int minChanges(int n, int k) {
        if(n==k)return 0;
        int ans =0;
        while(n>0 || k>0){
            int N = n&1;
            int K = k&1;
            if(N==0 && K==1)return -1;
            if(N==1 && K==0)ans++;
            n >>=1;
            k >>=1;
        }
        return ans;
    }
};