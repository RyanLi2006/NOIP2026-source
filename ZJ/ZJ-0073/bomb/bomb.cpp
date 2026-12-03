#include<bits/stdc++.h>
#define int long long 
#define pb push_back
using namespace std;
const int N=2e5+10,RN=2e5;
const int mod=1e9+7,inf=LONG_LONG_MAX/4;
bool __begin_memory=0;
int cid,T,n,q;
int a[N],b[N],h[N],hson[N],vis[N],sz[N];
vector<int> g[N];
bool __end_memory=0;
inline int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
void dfs1(int u,int f=0){

}
void dfs2(int u,int f=0){

}
void dfs3(int u,int f=0){

}
bool check(int mid){
    for(int rt=1;rt<=n;rt++){
        for(int i=1;i<=n;i++) vis[i]=sz[i]=0;
        dfs1(rt);
    }
}   
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<=n;i++){
        int u,v; cin>>u>>v;
        g[u].pb(v);
        g[v].pb(u);
    }
    while(q--){
        int x,y; cin>>x>>y;
        int l=0,r=1e9,ans=0;
        while(l<=r){
            int mid=l+r>>1;
            if(check(mid)){
                r=mid-1;
                ans=mid;
            }
            else l=mid+1;
        }
    }
    for(int i=1;i<=n;i++) g[i].clear();
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bomb1.in","r",stdin);
    freopen("bomb1.out","w",stdout);
    cerr<<"Memory: "<<1.*(&__begin_memory-&__end_memory)/1024/1024<<"MB. \n";
    cin>>cid>>T;
    while(T--){
        solve();
    }
    return 0;
}