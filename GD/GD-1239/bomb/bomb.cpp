#include<bits/stdc++.h>
#define int long long
#define rep(x,y,z) for(int x=y;x<=z;++x)
#define per(x,y,z) for(int x=y;x>=z;--x)
#define endl '\n'
using namespace std;
const int N=200005;
int n,m,a[N],b[N];
vector<int> g[N];
void solve(){
    cin>>n>>m;
    rep(i,1,n)cin>>a[i]>>b[i];
    rep(i,1,n-1){
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    rep(i,1,m){
        int w,r;
        cin>>w>>r;
        
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}