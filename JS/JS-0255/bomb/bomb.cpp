#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+10;
ll a[N],b[N],u[N],v[N],minn;
ll n,q,w,r,c,T;
void solve(){
    cin>>n>>q;
    minn=1e18;
    for(ll i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        minn=min(minn,min(a[i],b[i]));
    }
    for(ll i=1;i<n;i++) cin>>u[i]>>v[i];
    cin>>w>>r;
    for(ll i=1;i<=q;i++){
        cin>>w>>r;
        if(w<n-1) cout<<minn<<' ';
        else cout<<0<<' ';
    }
    cout<<'\n';
}
int main(){
        freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
