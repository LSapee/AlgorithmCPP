class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        unordered_map<string,int> mp;
        int n = list1.size();
        int m = list2.size();
        int mn = INT_MAX;
        for(int i=0; i<n; i++) mp[list1[i]]=i;
        for(int i=0; i<m; i++){
            if(mp.find(list2[i])!=mp.end()){
                mp[list2[i]] += 1000+i;
                mn = min(mn,mp[list2[i]]);
            }
        }
        vector<string> ans;
        for(auto a:mp)if(a.second == mn)ans.push_back(a.first);
        return ans;
    }
};