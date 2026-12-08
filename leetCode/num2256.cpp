class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> arr(n);
        arr[0]= nums[0];
        for (int i = 1; i < n; i++) arr[i] =nums[i]+arr[i-1];
        long long avg = LLONG_MAX;
        int index = -1;
        for (int i = 0; i < n-1; i++) {
            long long x = arr[i]/(i+1);
            long long y = (arr[n-1]-arr[i])/(n-i-1);
            long long temp = abs(x-y);
            if (avg > temp) {
                avg = temp;
                index = i;
            }
        }
        if(avg > arr[n-1]/n){
            index = n-1;
        }
        return index;
    }
};