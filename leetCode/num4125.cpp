class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr(101,0);
        for(int i=0; i<n; i++) arr[nums[i]]++;
        for(int i=10; i<100; i++){
            if(arr[i]==0)continue;
            int t = (i%10)*10+(i/10);
            if(arr[t]==0)return i;
        }
        if(arr[100]>0 && arr[1]<1)return 100;
        return -1;
    }
};