#include <bits/stdc++.h>
#define fast (ios::sync_with_stdio(0),cin.tie(0),cout.tie(0))
#define ll long long
#define ld long double
#define ull unsigned long long
using namespace std;

vector<ll> e[200005];
ll a[200005],b[200005];

void solve(){
    ll n,q;cin>>n>>q;ll minx=2e18;
    for(ll i=1;i<=n;i++)e[i].clear();
    for(ll i=1;i<=n;i++)cin>>a[i]>>b[i],minx=min(minx,min(a[i],b[i]));
    for(ll i=1;i<n;i++){
        ll x,y;cin>>x>>y;
        e[x].push_back(y);
        e[y].push_back(x);
    }
    for(ll _=1;_<=q;_++){
        ll w,r;cin>>w>>r;
        if(w==n-1&&r>=n/2)cout<<0;
        else if(w>=n)cout<<0;
        else cout<<minx;
        cout<<" ";
    }
    cout<<"\n";
}

signed main(){
    fast;
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
