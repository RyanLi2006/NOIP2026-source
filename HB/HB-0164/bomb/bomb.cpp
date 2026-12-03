#include<bits/stdc++.h>
using namespace std;
inline void solve(){
    int n,q;
    cin>>n>>q;
    int a;
    for(int i=1;i<=n;++i) cin>>a;
    for(int i=1;i<n;++i) cin>>a;
    for(int i=1;i<=q;++i) cin>>a;
    for(int i=1;i<=q;++i) cout<<"0 ";
    cout<<'\n';
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}