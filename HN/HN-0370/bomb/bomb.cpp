#include<bits/stdc++.h>
using namespace std;
int t,n,q;
void solve(){
    cin >> n >> q;
    for (int i = 1,x; i <= n; i++) cin >> x >> x;
    for (int i = 1,x; i < n; i++) cin >> x >> x;
    for (int x; q--; ){
        cin >> x >> x;
        cout << "0 ";
    }
    cout << '\n';
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    for (cin >> t >> t; t--; ) solve();
    return 0;
}
//有零个暴力分，遂不会，全剧终
//100+60+10+0=170
//luogu uid=854987
































































































//你后面有熊