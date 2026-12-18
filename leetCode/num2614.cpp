class Solution {
public:
    vector<bool> primeNums;
    void pri(){
        primeNums.resize(4000001,false);
        primeNums[0]=1;
        primeNums[1]=1;
        for(int i=2; i*i<=4000001; i++){
            if(primeNums[i])continue;
            for(int j=2; j*i<=4000001; j++){
                primeNums[i*j]=1;
            }
        }
    }

    int diagonalPrime(vector<vector<int>>& nums) {
        pri();
        int n = nums.size();
        int cur =0;
        int ans =0;
        unordered_set<int> st;
        while(cur<n){
            st.insert(nums[cur][cur]);
            cur++;
        }
        cur--;
        int a =0;
        while(a<n){
            st.insert(nums[a][cur-a]);
            a++;
        }
        for(int num : st) if(!primeNums[num])ans = max(ans,num);
        return ans;
    }
};