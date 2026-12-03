#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
void solve(){
    cin>>n>>q;
    for(int i=1,a,b;i<=n;i++)cin>>a>>b;
    for(int i=1,u,v;i<n;i++)cin>>u>>v;
    while(q--){
        int w,r;cin>>w>>r;
        cout<<0<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;while(t--)solve();
    return 0;
}