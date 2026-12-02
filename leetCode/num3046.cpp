class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int a: nums){
            mp[a]++;
            if(mp[a]>2)return 0;
        }
        return 1;
    }
};