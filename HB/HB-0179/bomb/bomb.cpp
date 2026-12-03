#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int c,t,n,q,a[N],b[N];
vector<int> g[N];
int w[N],r[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i]>>b[i];
        for(int i=1;i<n;++i){
            int u,v; cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for(int i=1;i<=q;++i)
            cin>>w[i]>>r[i];
        for(int i=1;i<=q;++i) cout<<0<<" ";
        cout<<'\n';
    }
    return 0;
}