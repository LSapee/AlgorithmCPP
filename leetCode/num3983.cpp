class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m= t.size();
        if(n>m)return 0;
        int sIndex = -1,tIndex = -1;
        for(char a : s){
            while(tIndex+1<m && t[tIndex+1] != a)tIndex++;
            tIndex = min(sIndex+1,tIndex+1);
            while(sIndex+1 < m && t[sIndex+1] != a)sIndex++;
            sIndex++;
            if(tIndex>=m)return 0;
        }
        return 1;
    }
};