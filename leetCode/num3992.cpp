class Solution {
public:
    string rearrangeString(string s, char x, char y) {
        int cnt =0;
        string ans ="";
        for(char a: s) {
            if(a==x)cnt++;
            else ans+=a;
        }
        while(cnt>0){
            ans+=x;
            cnt--;
        }
        return ans;
    }
};