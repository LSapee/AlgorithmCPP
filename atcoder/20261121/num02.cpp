#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int N,M;
    cin>>N>>M;
    vector<string> arr(N);
    bool F = false;
    bool D = false;
    int t = -1;
    for (int i=0; i<N; i++)cin>>arr[i];
    for (int i=0; i<N; i++) {
        for (int j=0; j<M; j++) {
            if (arr[i][j] == 'x') {
                if (i+1<N && arr[i+1][j] =='x') {
                    D =true;
                    t = j;
                    break;
                }else if (j+1 <M && arr[i][j+1] =='x') {
                    F= 1;
                    t= i;
                    break;
                }
            }
        }
        if (D||F)break;
    }
    if (D) cout<<"Drain "<<t+1;
    else cout<<"Faucet "<<t+1;
    return 0;
}