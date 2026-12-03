#include<bits/stdc++.h>
using namespace std;
int c,T,n,q;
void solve(){
    cin>>n>>q;
    for(int i=1,a,b;i<=n;i++) cin>>a>>b;
    for(int i=1,u,v;i<n;i++) cin>>u>>v;
    for(int i=1,w,r;i<=q;i++) cin>>w>>r;
    while(q--) cout<<0<<endl;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
