#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int A,B;
    cin>>A>>B;
    if ((A< 0 && B< 0 )|| (A>0 && B>0))cout<<"Yes";
    else cout<<"No";
    return 0;
}