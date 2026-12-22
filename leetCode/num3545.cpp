class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> arr(26);
        int ans =0;
        for(char a: s) arr[a-'a']++;
        sort(arr.rbegin(),arr.rend());
        for(int i=k; i<26; i++)ans+=arr[i];
        return ans;
    }
};