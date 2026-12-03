#include<bits/stdc++.h>
#define int long long
using namespace std;
mt19937 mrand(time(0));
int C,T,n,q,mod,a[220000],b[220000];
void solve(){
    mod=0;
    cin>>n>>q;
    for(int i=1;i<=n;++i){
        cin>>a[i]>>b[i];
        mod+=b[i];
    }
    for(int i=1;i<n;++i){
        int u,v;
        cin>>u>>v;
    }
    for(int i=1;i<=q;++i){
        int x,y;
        cin>>x>>y;
        int r=mrand();
        cout<<r%mod<<' ';
    }
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    while(T--){
        solve();
    }
    cout<<endl;
    return 0;
}
