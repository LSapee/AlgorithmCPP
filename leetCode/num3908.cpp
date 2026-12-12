class Solution {
public:
    bool validDigit(int n, int x) {
        string s = to_string(n);
        if(s[0]-'0'==x)return 0;
        bool check = false;
        for(int i=1; i<s.size(); i++)if(s[i]-'0'==x)check =1;
        return check;
    }
};