#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    string S; cin>>S;
    vector<int> arr(26);
    for (char a: S) arr[ a -'a']++;
    string ans ="";
    for (int i=0; i<26; i++)if (arr[i]>0) ans+=('a'+i);
    cout<<ans;
    return 0;
}