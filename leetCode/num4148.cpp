class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> arr(26);
        for(char a: word) arr[a-'a']++;
        int n = chars.size();
        int sc = 0;
        for(int i=0; i<n; i++){
            int temp = chars[i]-'a';
            sc += min(arr[temp],limits[i]);
        }
        return sc;
    }
};