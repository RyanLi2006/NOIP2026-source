#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
using namespace std;

const int N=2e3+10;
int T,n,q,a[N],b[N],f[N],hs[N],z[N],fa[N],tp[N],dep[N],p[N],ans[N],dfn[N],idx,now;
vector<int>e[N];
pair<int,int>h[N];
set<pair<int,int>>s;

struct fwkt{
    int t[N],sum;
    void mdf(int x,int y){sum+=y;for(;x<=n;x+=x&-x)t[x]+=y;}
    int qry(int x,int y=0){for(;x;x-=x&-x)y+=t[x];return y;}
    int yjk(int c){
        int x=0,y=0;
        for(int i=__lg(n);i>=0;i--){
            y=x+(1<<i);
            if(y<=n&&c>t[y])c-=t[x=y];
        }
        return x;
    }
}T1,T2;

void dfs1(int u){
    z[u]=1;hs[u]=0;dep[u]=dep[fa[u]]+1;f[u]=0;
    int x1=0,x2=0;
    for(int v:e[u])if(v!=fa[u]){
        fa[v]=u,dfs1(v);
        z[u]+=z[v];
        hs[u]=z[v]>z[hs[u]]?v:hs[u];
        if(f[v]>=x1)x2=x1,x1=f[v];
        else x2=max(x2,f[v]);
        f[u]=max(f[u],f[v]);
    }
    f[u]=max((LL)f[u],min((LL)b[u],1ll*a[u]+x1+x2));
}
void dfs2(int u,int top){
    tp[u]=top;dfn[u]=++idx;
    if(hs[u])dfs2(hs[u],top);
    for(int v:e[u])if(v!=fa[u]&&v!=hs[u])dfs2(v,v);
}
int lca(int x,int y){
    while(tp[x]!=tp[y]){
        if(dep[tp[x]]<dep[tp[y]])swap(x,y);
        x=fa[tp[x]];
    }
    return dep[x]<dep[y]?x:y;
}
void mdf(int x,int y,int z){
    int D=dep[lca(x,y)];
    int h=dep[y]-D;
    T1.mdf(n-h,z);
    T2.mdf(n-h,z*h);
    now+=(dep[x]+dep[y]-D-D)*z;
    // printf("%d %d %d %d\n",x,y,z,h);
}
void add(int x){
    // printf("+ %d\n",x);
    auto i=s.insert({dfn[x],x}).fi;
    if(s.size()==1)return;
    if(i==s.begin()){
        i++;
        int j=i->se;
        mdf(x,j,1);
        return;
    }
    if(next(i)==s.end()){
        i--;
        int j=i->se;
        mdf(j,x,1);
        return;
    }
    int u=prev(i)->se,v=next(i)->se;
    mdf(u,v,-1);
    mdf(u,x,1);mdf(x,v,1);
}
void del(int x){
    // printf("- %d\n",x);
    auto i=s.find({dfn[x],x});
    if(s.size()==1)return s.erase(i),void();
    if(i==s.begin()){
        i++;
        int j=i->se;
        mdf(x,j,-1);
        return i--,s.erase(i),void();
    }
    if(next(i)==s.end()){
        i--;
        int j=i->se;
        mdf(j,x,-1);
        return i++,s.erase(i),void();
    }
    int u=prev(i)->se,v=next(i)->se;
    mdf(u,v,1);
    mdf(u,x,-1);mdf(x,v,-1);
    s.erase(i);
}
bool chk(int i){
    if(now<=h[i].fi)return 1;
    int y=min(T1.sum,h[i].se);
    int k=T1.yjk(y);
    y-=T1.qry(k);
    // printf("%d %d %d\n",i,now,y);
    int x=now-T2.qry(k)-(n-k-1)*y;
    return x<=h[i].fi;
}
void dfs3(int l,int r,vector<int>rec){
    if(rec.empty())return;
    if(l==r){
    // printf("%d %d: ",l,r);for(int i:rec)printf("%d ",i);puts("");
        for(int i:rec)ans[i]=min(ans[i],f[p[l]]);
        return;
    }
    int mid=l+r>>1;
    for(int i=r;i>mid;i--)add(p[i]);
    // printf("%d %d-----\n",mid+1,now);
    // printf("%d %d: ",l,r);for(int i:rec)printf("%d ",i);puts("");
    vector<int>L,R;
    for(int i:rec)if(chk(i))L.push_back(i);else R.push_back(i);
    dfs3(l,mid,L);
    for(int i=r;i>mid;i--)del(p[i]);
    dfs3(mid+1,r,R);
}

void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)scanf("%d%d",&a[i],&b[i]),e[i].clear(),a[i]=min(a[i],b[i]);
    for(int i=1,x,y;i<n;i++)scanf("%d%d",&x,&y),e[x].push_back(y),e[y].push_back(x);
    vector<int>tmp;
    for(int i=1;i<=q;i++)scanf("%d%d",&h[i].fi,&h[i].se),tmp.push_back(i),ans[i]=1e9;
    for(int i=1;i<=n;i++)p[i]=i;
    p[n+1]=0;
    for(int rt=1;rt<=n;rt++){
        fa[rt]=0;idx=0;now=0;s.clear();
        memset(T1.t,0,sizeof(T1.t));
        memset(T2.t,0,sizeof(T2.t));
        T1.sum=T2.sum=0;
        dfs1(rt);dfs2(rt,rt);
        sort(p+1,p+n+1,[&](int x,int y){return f[x]==f[y]?dep[x]>dep[y]:f[x]<f[y];});
        // printf("%d: ",rt);
        // for(int i=1;i<=n;i++)printf("%d ",f[i]);puts("");
        // for(int i=1;i<=n;i++)printf("%d ",p[i]);puts("");
        dfs3(0,n,tmp);
    }
    for(int i=1;i<=q;i++)printf("%d ",ans[i]);puts("");
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%d",&T);
    scanf("%d",&T);
    while(T--)solve();
    return 0;
}