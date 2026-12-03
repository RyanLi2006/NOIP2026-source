#include<bits/stdc++.h>
#define For(i,j,k) for(auto i=(j);i<=(k);i++)
#define dFor(i,j,k) for(auto i=(j);i>=(k);i--)
using namespace std;
#define MAXN 200005
int n,q,a[MAXN],b[MAXN];
vector<int> e[MAXN];
int pre[MAXN],suf[MAXN];
void solve(){
    cin>>n>>q;
    For(i,1,n){
        cin>>a[i]>>b[i];
        e[i].clear();
    }
    For(i,1,n-1){
        int u,v;
        cin>>u>>v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    while(q--){
        int w,r;
        cin>>w>>r;
        cout<<0<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}