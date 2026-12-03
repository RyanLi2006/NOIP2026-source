#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0; char ch; bool f=0;
    while(((ch=getchar())<'0'||ch>'9')&&ch!='-') ;
    if(ch=='-') f=1;
    else x=(ch^48);
    while((ch=getchar())>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48);
    return f?-x:x;
}
const int N=2005+55;
int n,q,head[N],tot;
struct edge{
    int nex,y;
}e[N<<1];
void add(int x,int y){
    e[++tot]={head[x],y}; head[x]=tot;
}
ll a[N],b[N];
int dfn[N],ed[N],rnk[N],cdf;
void dfs(int x,int f){
    dfn[x]=ed[x]=++cdf,rnk[cdf]=x;
    for(int i=head[x];i;i=e[i].nex){
        int y=e[i].y;
        if(y==f) continue;
        dfs(y,x);
    }
    ed[x]=cdf;
}
void re(){
    cdf=0;
    dfs(1,0);
}
int s1[N];
void cov(int l,int r){
    if(l>r) return;
    s1[l]++,s1[r+1]--;
}
pair<int,int> eg[N<<1];
int cnt;
int f[N][N];
ll mn;
ll g[N],mg[N];
void dfs1(int x,int fa){
    ll t1=0,t2=0; mg[x]=0;
    for(int i=head[x];i;i=e[i].nex){
        int y=e[i].y;
        if(y==fa) continue;
        dfs1(y,x);
        mg[x]=max(mg[x],mg[y]);
        if(g[y]>=t1) t2=t1,t1=g[y];
        else t2=max(t2,g[y]);
    }
    g[x]=min(b[x],a[x]+t1+t2);
    mg[x]=max(mg[x],g[x]);
}
ll h[N];
struct node{
    ll t1,t2;
    void ins(ll x){
        if(x>=t1) t2=t1,t1=x;
        else t2=max(t2,x);
    }
    void re(){
        t1=0,t2=0;
    }
}fir[N],sf[N];
int son[N];
ll F[N],S[N],t1[N],t2[N],T[N];
void dfs2(int x,int fa,ll va){
    ll mxg=0;
    for(int i=head[x];i;i=e[i].nex){
        int y=e[i].y;
        if(y!=fa) mxg=max(mxg,mg[y]);
    }
    mn=min(mn,max(max(h[x],va),mxg));
    int ls=0;
    for(int i=head[x];i;i=e[i].nex){
        int y=e[i].y;
        if(y==fa) continue;
        son[++ls]=y;
    }
    son[ls+1]=0;
    fir[0].re(),sf[ls+1].re();
    for(int i=1;i<=ls;i++){
        int y=son[i];
        fir[i]=fir[i-1];
        fir[i].ins(g[y]);
        F[y]=max(F[son[i-1]],mg[y]);
    }
    for(int i=ls;i>=1;i--){
        sf[i]=sf[i+1];
        int y=son[i];
        sf[i].ins(g[y]);
        S[y]=max(S[son[i+1]],mg[y]);
        t1[y]=son[i-1];
        t2[y]=son[i+1];
    }
    for(int i=1;i<=ls;i++){
        int y=son[i];
        node nw=fir[i-1];
        nw.ins(h[fa]);
        nw.ins(sf[i+1].t1);
        nw.ins(sf[i+1].t2);
        ll va=min(b[x],a[x]+nw.t1+nw.t2);
        nw.re();
        nw.ins(va);
        for(int i=head[y];i;i=e[i].nex){
            int t=e[i].y;
            if(t!=x) nw.ins(g[t]);
        }
        T[y]=va;
        h[y]=min(b[y],a[y]+nw.t1+nw.t2);
    }
    for(int i=head[x];i;i=e[i].nex){
        int y=e[i].y;
        ll nw=va;
        nw=max(nw,F[t1[y]]);
        nw=max(nw,S[t2[y]]);
        if(y!=fa) dfs2(y,x,max(nw,T[y]));
    }
}
void sol(int y,int x){
    mn=1e18; g[x]=0; h[x]=0;
    dfs1(y,x);
    h[y]=g[y];
    dfs2(y,x,0);
    cnt++; eg[cnt]={y,x};
    f[y][x]=mn;
}
int mx[N],d[N],top[N],fa[N];
void dfs3(int x,int f){
    mx[x]=1; son[x]=-1; d[x]=d[f]+1; fa[x]=f;
    for(int i=head[x];i;i=e[i].nex){
        int y=e[i].y;
        if(y==f||s1[y]) continue;
        dfs3(y,x);
        if(mx[y]+1>mx[x]) son[x]=y;
        mx[x]=max(mx[x],mx[y]+1);
    }
}
void dfs4(int x,int f){
    top[x]=f;
    if(son[x]!=-1){
        dfs4(son[x],f);
    }
    for(int i=head[x];i;i=e[i].nex){
        int y=e[i].y;
        if(y!=fa[x]&&!s1[y]&&y!=son[x]) dfs4(y,y);
    }
}
int s2[N];
int ck(ll md,int w,int r){
    for(int i=1;i<=n;i++) s1[i]=0,s2[i]=0;
    for(int i=1;i<=cnt;i++){
        int y=eg[i].first,x=eg[i].second;
        if(f[y][x]<=md){
            if(dfn[y]>dfn[x]) cov(dfn[y],ed[y]);
            else{
                cov(1,dfn[x]-1);
                cov(ed[x]+1,n);
            }
        }
    }
    int rt=0,nw=0;
    for(int i=1;i<=n;i++){
        s1[i]+=s1[i-1];
        if(s1[i]) continue;
        rt=i;
        nw=nw+2;
    }
    if(!rt) return 1;
    dfs3(rt,0);
    for(int i=1;i<=n;i++){
        if(!s1[i]&&d[i]>d[rt]) rt=i;
    }
    // cerr<<"ck: "<<md<<": "<<rt<<"!!\n";
    dfs3(rt,0);
    dfs4(rt,rt);
    int c2=0;
    for(int i=1;i<=n;i++){
        if(!s1[i]&&top[i]==i){
            // cerr<<"li: "<<mx[i]<<"!!"<<i<<"??\n";
            s2[mx[i]-(i==rt)]++;
        }
    }
    r++;
    nw=nw-2;
    for(int i=n;i>=1;i--){
        while(s2[i]>0&&r>0){
            nw=nw-i;
            s2[i]--,r--;
        }
    }
    return nw<=w;
}
void solve(){
    n=read(),q=read();

    tot=0;
    for(int i=1;i<=n;i++) head[i]=0;
    for(int i=1;i<=n;i++){
        a[i]=read(),b[i]=read();
    }
    for(int i=1;i<n;i++){
        int x=read(),y=read();
        add(x,y),add(y,x);
    }
    cdf=0; cnt=0;
    re();
    sol(1,0);
    // cout<<"sol: "<<1<<","<<0<<" "<<f[1][0]<<"!!\n";
    for(int x=1;x<=n;x++){
        for(int i=head[x];i;i=e[i].nex){
            int y=e[i].y;
            sol(y,x);
            // cout<<"sol: "<<y<<","<<x<<": "<<f[y][x]<<"!!\n";
        }
    }
    while(q--){
        int w=read(),R=read();
        ll l=0,r=1e18;
        while(l<=r){
            ll mid=(l+r)/2;
            if(ck(mid,w,R)) r=mid-1;
            else l=mid+1;
        }
        printf("%lld ",l);
    }puts("");
}
int main(){
    // system("diff -wB bomb3.ans bomb.out"); return 0;
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c=read(),T=read();
    while(T--) solve();
    return 0;
}
/*

*/