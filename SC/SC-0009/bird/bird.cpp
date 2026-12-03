#include<bits/stdc++.h>
using namespace std;
#define db(x...) fprintf(stderr,x)
using ll=unsigned long long;
const ll Q=1e9+7;
const int N=5005;
int n,a[N];
ll p,pw[N],ans;
int b[N];
ll val(){
    // for(int i=1;i<=n;++i) db("%d%c",b[i]," \n"[i==n]);
    ll s=1;
    for(int i=1;i<=n;++i) s=s*pw[b[i]]%Q;
    return s;
}
int pre[N],suf[N];
struct pr{
    int l,r;
}c[N];
int ct,tg[N];
bitset<N> vis;
bool check(){
    // db("check--\n");
    // for(int i=1;i<=n;++i) db("%d%c",b[i]," \n"[i==n]);
    for(int i=1;i<=n;++i) vis[i]=0;
    for(int i=1;i<=n;++i) if(b[i]!=a[i]) for(int j=min(i,b[i]);j<=max(i,b[i]);++j) vis[j]=1;
    for(int _=1;_<=n;++_) for(int i=1;i<=n;++i) if(b[i]==a[i]&&vis[i]){
        if(!b[i]) return 0;
        for(int j=min(i,b[i]);j<=max(i,b[i]);++j) vis[j]=1;
    }
    ct=0;
    for(int i=1;i<=n;++i) if(vis[i]) c[++ct]={i,b[i]};//,db("%d %d\n",i,b[i]);
    for(int i=0;i<=n;++i) tg[i]=0;
    for(int i=1;i<=ct;++i) if(c[i].l<c[i].r){
        // db("%d to %d:%d\n",c[i].l,c[i].r,c[i].l);
        for(int j=c[i].l;j<=c[i].r;++j) tg[j]=max(tg[j],c[i].l);
    }
    for(int i=1;i<=ct;++i) if(c[i].l>c[i].r){
        // db("??%d %d\n",c[i].l,c[i].r);
        if(tg[c[i].l]>=c[i].r) return 0;
    }
    return 1;
}
void dfs(int u){
    if(u>n){
        if(check()) ans+=val(),ans>=Q?ans-=Q:0;
        return ;
    }
    for(int i=(a[u]>0);i<=n;++i) b[u]=i,dfs(u+1);
}
void slv(){
    cin>>n>>p;
    for(int i=1;i<=n;++i) cin>>a[i];
    pw[0]=1;
    for(int i=1;i<=n;++i) pw[i]=pw[i-1]*p%Q;
    ans=0,dfs(1);
    printf("%lld\n",ans);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int tid,T;
    cin>>tid>>T;
    while(T--) slv();
    fclose(stdin);
    fclose(stdout);
    return 0;
}