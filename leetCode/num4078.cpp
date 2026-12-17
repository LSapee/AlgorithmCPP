class Solution {
public:
    vector<long long> fi;
    long long mx = 1e9;
    bool threeFibonacciSum(int n) {
        fi.push_back(0);
        fi.push_back(1);
        int st =1;
        while(fi[st]<=mx){
            fi.push_back(fi[st-1]+fi[st]);
            st++;
        }
        for(int i=0; i<fi.size()-2; i++){
            if(fi[i]+fi[i+1]+fi[i+2]==n)return 1;
        }
        return 0;
    }
};