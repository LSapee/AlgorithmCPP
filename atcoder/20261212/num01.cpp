#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string S,T,U;cin>>S>>T>>U;
    bool ok = false;
    for (int i=0; i<2; i++) {
        for (int j=0; j<2; j++) {
            string temp;
            string temp2;
            temp += S[i];
            temp += T[j];
            if (temp ==U)ok=1;
        }
    }
    if (ok)cout<<"Yes";
    else cout<<"No";
    return 0;
}
