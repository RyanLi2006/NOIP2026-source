#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=2e5+5,Q=1e6+5;

int c,T,n,q;
ll a[N],b[N];
vector<int> g[N];

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    ll w,r;
    while(q--){
        cin>>w>>r;
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();
}