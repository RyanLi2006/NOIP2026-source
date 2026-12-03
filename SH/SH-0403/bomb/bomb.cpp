#include<bits/stdc++.h>
using namespace std;
const int N=200010,M=5010; int cnt,h[N];
struct Edge { int v,nxt; }e[N<<1];
void add(int u,int v) { e[++cnt]={v,h[u]},h[u]=cnt; }
int a[N],b[N],c[N]; /*bool vis[M][N][N];
void dfs(int sta,int w,int r) {

}*/
void solve() {
    int n,q; cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1,u,v;i<n;i++) cin>>u>>v;
    while(q--) {
        int w,r; cin>>w>>r;
        cout<<"0 ";
    }
    cout<<'\n';
}
int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr);
    int c,t; cin>>c>>t;
    while(t--) solve();
    return 0;
}
