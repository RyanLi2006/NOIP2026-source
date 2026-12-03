#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch>'9'||ch<'0') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9') {x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    return x*f;
}
const int N=2e5+5,inf=1e9;
int n,m,ans,a[N],b[N];vector<int> g[N];
bool vis[N];int cnt;
void dfs(int u,int fa){
    if(!vis[u]) return ;cnt++;
    for(int v:g[u]) if(v^fa) dfs(v,u);
}
bool ck(int w,int r){
    int con=0;for(int i=1;i<=n;i++) con+=vis[i];
    for(int i=1;i<=n;i++) if(vis[i]) {cnt=0;dfs(i,0);return cnt==con;}
    return 1;
}
vector<int> k[N];int d[N];
int topo(){
    // for(int i=1;i<=n;i++) k[i].clear(),d[i]=0;
    // for(int i=1;i<=n;i++) if(vis[i]) for(int v:g[u]) d[v]++;
    // queue<int> q;for(int i=1;i<=n;i++) if(vis[i]&&d[i]==1) q.push(i); 
    // while(!q.empty()) {
    //     int u=q.front();q.pop();
    //     for(int v:g[u]) {
    //         // k[v].push_back(1);
    //         if((--d[v])==1) q.push(v);
    //     }
    // }
    int res=0;
    for(int i=1;i<=n;i++) res+=a[i];
    return res;
}
void baoli(int w,int r){
    const int l=1<<n;ans=1e18;
    // for(int k=0;k<l;k++) if(__builtin_popcount(k)<=w) {
    //     for(int i=1;i<=n;i++) vis[i]=(k>>(i-1))&1;
    //     if(ck(w,r)) ans=min(ans,topo());
    // }
    ans=min(ans,topo());
    printf("%lld ",ans);
}
signed main(){
    freopen("bomb.in" ,"r",stdin );
    freopen("bomb.out","w",stdout);
    int cid=read(),T=read();
    while(T--) {
        n=read(),m=read();
        for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
        for(int i=1;i<n;i++) {
            int u=read(),v=read();
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(m--) {
            int w=read(),r=read();
            baoli(w,r);
        }
        printf("\n");
    }
    return 0;
}
