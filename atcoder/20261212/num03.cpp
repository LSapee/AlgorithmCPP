#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int N; cin>>N;
    string S; cin>>S;
    int cnt =0;
    for (int i=0; i<N; i++)if (S[i]=='1')cnt++;
    int ans = INT_MAX;
    int o=0,z=0;
    int st =0;
    for (int i=0; i<N; i++) {
        if (S[i] == '1')o++;
        else z++;
        if (o+z == cnt) {
            ans = min(ans,z);
            if (S[st]=='1')o--;
            else if (S[st]=='0')z--;
            st++;
        }
    }
    cout<<ans;
    return 0;
}