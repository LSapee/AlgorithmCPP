#include <bits/stdc++.h>
using namespace std;

const int MOD =1e9+7;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int N;cin>>N;
    string S;cin>>S;
    int FA=0,FB=0,FC=0;
    int LA=0,LB=0,LC=0;
    for (int i=1; i<=N; i++) {
        if (S[i-1] == 'A') {
            if (!FA) FA=i;
            LA=i;
        }else if (S[i-1] == 'B') {
            if (!FB) FB=i;
            LB=i;
        }else if (S[i-1] == 'C'){
            if (!FC) FC=i;
            LC=i;
        }
    }
    if (!FA||!FB||!FC) {
        cout<<0;
        return 0;
    }
    int F= max({FA, FB, FC});
    int L= min({LA, LB, LC});

    long long ans=0;
    int lastA=0, lastB=0, lastC=0;

    for (int j=1; j<L; j++) {
        if (S[j-1] == 'A') lastA=j;
        else if (S[j-1] == 'B') lastB=j;
        else if (S[j-1] == 'C') lastC=j;
        int last = min({lastA,lastB,lastC});
        if (last > F) ans += last-F;
    }
    cout<<ans<<'\n';

    return 0;
}