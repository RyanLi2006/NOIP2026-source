#include<bits/stdc++.h>
#define ll long long
#define pai pair<int,int>
using namespace std;
const int N=2e5+5;
const int M=1e6+5;
const ll inf=-1e18;
int rd(){
    int s=0,f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) s=s*10+(c^48);
    return s*f;
}
int c,T;
int n,m,X,id;
int a[N],b[N];
ll now[N],mx1[N],mx2[N];
int dfn[N],rdfn[N],sz[N],vt,fa[N];
vector<pai> e[N];
void init(){
    vt=0;
    for(int i=1;i<=n;i++) e[i].clear();
}
void dfs(int u){
    dfn[u]=++vt,rdfn[vt]=u;
    sz[u]=1;
    for(pai tmp:e[u]){
        if(tmp.first==fa[u]) continue; 
        fa[tmp.first]=u,dfs(tmp.first);
        sz[u]+=sz[tmp.first];
    }
}
void solve(){
    n=rd(),m=rd();init();
    for(int i=1;i<=n;i++){
        a[i]=rd(),b[i]=rd();
        a[i]=min(a[i],b[i]);
    }
    for(int i=1;i<n;i++){
        int u=rd(),v=rd();
        e[u].push_back({v,i});
        e[v].push_back({u,i});
    }
    dfs(1);
    for(int i=1;i<=n;i++) mx1[i]=mx2[i]=inf;
    for(id=1;id<=n;id++){
        
        for(X=0;X<(1<<n-1);X++){
            for(int j=1;j<=n;j++) now[j]=0;
            ll mxxx=-inf;
            for(int i=dfn[id];i<=dfn[id]+sz[id]-1;i++){
                int u=rdfn[i];
                ll mxx=-inf,sc=-inf;
                for(pai tmp:e[u]){
                    int v=tmp.first;
                    if(u==id&&v==fa[id]) continue;
                    if(((X>>tmp.second)&1)^(fa[u]==v)){
                        if(mxx<=now[v]) sc=mxx,mxx=now[v];
                        else sc=max(sc,now[v]);
                    }
                }
                if(mxx==-inf) now[u]=min(b[u],a[u]);
                else if(c==-inf) now[u]=min(now[u],a[u]+mxx);
                else now[u]=min(now[u],mxx+sc);
                mxxx=max(mxxx,now[u]);
            }
            mx1[id]=min(mx1[id],mxxx);
        }

        
        for(X=0;X<(1<<n-1);X++){
            for(int j=1;j<=n;j++) now[j]=0;
            ll mxxx=-inf;
            for(int i=1;i<dfn[id];i++){
                int u=rdfn[i];
                ll mxx=-inf,sc=-inf;
                for(pai tmp:e[u]){
                    int v=tmp.first;
                    if(u==fa[id]&&v==id) continue;
                    if(((X>>tmp.second)&1)^(fa[u]==v)){
                        if(mxx<=now[v]) sc=mxx,mxx=now[v];
                        else sc=max(sc,now[v]);
                    }
                }
                if(mxx==-inf) now[u]=min(b[u],a[u]);
                else if(c==-inf) now[u]=min(now[u],a[u]+mxx);
                else now[u]=min(now[u],mxx+sc);
                mxxx=max(mxxx,now[u]);
            }
            for(int i=dfn[id]+sz[id];i<=n;i++){
                int u=rdfn[i];
                ll mxx=-inf,sc=-inf;
                for(pai tmp:e[u]){
                    int v=tmp.first;
                    if(u==fa[id]&&v==id) continue;
                    if(((X>>tmp.second)&1)^(fa[u]==v)){
                        if(mxx<=now[v]) sc=mxx,mxx=now[v];
                        else sc=max(sc,now[v]);
                    }
                }
                if(mxx==-inf) now[u]=min(b[u],a[u]);
                else if(c==-inf) now[u]=min(now[u],a[u]+mxx);
                else now[u]=min(now[u],mxx+sc);
                mxxx=max(mxxx,now[u]);
            }
            mx2[id]=min(mx2[id],mxxx);
        }
    }

    while(m--){
        int w=rd(),r=rd();
        w=min(w,2*n),r=min(r,2*n);

        
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    c=rd(),T=rd();
    while(T--) solve();
    return 0;
}
