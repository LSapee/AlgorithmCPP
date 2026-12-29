#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int N;cin>>N;
    int st = 0;
    int prev;
    vector<int> ans(N,INT_MAX);
    cin>>prev;
    for (int i=1; i<N; i++) {
        int cur; cin>>cur;
        if (prev != cur) {
            for (int j=st; j<i; j++) {
                ans[j]= min(ans[j], i-j);
                if (st>0) ans[j] = min(ans[j], j-(st - 1));
            }
            st = i;
            prev = cur;
        }
    }
    if (st>0) {
        for (int i= st; i<N; i++) ans[i] = i-(st-1);
    }
    for (int i=0; i<N; i++)cout<<ans[i]<<" ";
    return 0;
}