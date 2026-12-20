class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        vector<int> arr;
        int a = 1;
        while(n>0){
            if(n%10!=0)arr.push_back((n%10)*a);
            n/=10;
            if(n==0)break;
            a*=10;
        }
        reverse(arr.begin(),arr.end());
        return arr;
    }
};