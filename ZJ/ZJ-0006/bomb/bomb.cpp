#include <bits/stdc++.h>
using namespace std;
const int N=2e5+10;
const int inf=1e9;
typedef long long ll;

int T;
int n,q;
int a[N],b[N];
vector<int> g[N];
int f[N],dep[N],siz[N];
int valin[N],valout[N];
int c[N<<1],ctot;
vector<int> res[N<<1];

struct V3{
    int mx,mx2,mx3;

    void clear() {
        mx=mx2=mx3=0;
    }

    void ins(int val) {
        if(val>mx) mx3=mx2,mx2=mx,mx=val;
        else if(val>mx2) mx3=mx2,mx2=val;
        else if(val>mx3) mx3=val;
    }

    int query(int val) {
        ll s=(ll)mx+mx2+mx3;
        if(val==mx || val==mx2) s-=val;
        else s-=mx3;
        return s;
    }
};

void dfs1(int u,int fa) {
    f[u]=fa;
    dep[u]=dep[fa]+1;
    siz[u]=1;
    for(int v:g[u]) {
        if(v==fa) continue;
        dfs1(v,u);
        siz[u]+=siz[v];
    }
}

V3 v3[N];
int vin[N],vout[N];
int mxin[N],mxout[N];
int mnres;

void dfs2(int u,int fa,int del) {
    mxin[u]=mxout[u]=0;
    v3[u].clear();
    for(int v:g[u]) {
        if(v==fa || v==del) continue;
        dfs2(v,u,del);
        v3[u].ins(vin[v]);
        mxin[u]=max(mxin[u],mxin[v]);
    }
    vin[u]=min((ll)b[u],(ll)a[u]+v3[u].query(0));
    mxin[u]=max(mxin[u],vin[u]);
}

void dfs3(int u,int fa,int del) {
    v3[u].ins(vout[u]);
    mnres=min(mnres,max(max(mxin[u],mxout[u]),(int)min((ll)b[u],(ll)a[u]+v3[u].query(0))));
    int mx=0,mx2=0;
    for(int v:g[u]) {
        if(v==fa || v==del) continue;
        if(mxin[v]>mx) mx2=mx,mx=mxin[v];
        else if(mxin[v]>mx2) mx2=mxin[v];
    }
    for(int v:g[u]) {
        if(v==fa || v==del) continue;
        mxout[v]=mxout[u];
        if(mxin[v]==mx) mxout[v]=max(mxout[v],mx2);
        else mxout[v]=max(mxout[v],mx);
        vout[v]=min((ll)b[u],(ll)a[u]+v3[u].query(vin[v]));
        mxout[v]=max(mxout[v],vout[v]);
        dfs3(v,u,del);
    }
}

int calc(int u,int del) {
    dfs2(u,0,del);
    vout[u]=mxout[u]=0;
    mnres=mxin[u];
    dfs3(u,0,del);
    return mnres;
}

bool vis[N];
int pre[N];
int mxd[N],son[N];
int dis[N];

void dfs4(int u,int fa,int d,pair<int,int> &mx) {
    mx=max(mx,{d,u});
    for(int v:g[u]) {
        if(!vis[v] || v==fa) continue;
        dfs4(v,u,d+1,mx);
    }
}

void dfs5(int u,int fa) {
    dis[u]=0;
    mxd[u]=1;
    son[u]=0;
    for(int v:g[u]) {
        if(!vis[v] || v==fa) continue;
        dfs5(v,u);
        if(mxd[v]+1>mxd[u]) mxd[u]=mxd[v]+1,son[u]=v;
    }
}

void dfs6(int u,int fa,vector<int> &arr) {
    if(!son[u]) arr.push_back(dis[u]);
    for(int v:g[u]) {
        if(!vis[v] || v==fa) continue;
        if(v==son[u]) dis[v]=dis[u]+1;
        else dis[v]=1;
        dfs6(v,u,arr);
    }
}

void init(int mid) {
    int vmid=c[mid];
    for(int i=1;i<=n;i++) vis[i]=valin[i]>vmid;
    for(int i=2;i<=n;i++) if(valout[i]<=vmid) vis[f[i]]=0;
    int c=0,ce=0,p=0;
    for(int i=1;i<=n;i++) {
        c+=vis[i];
        if(vis[i]) p=i;
        if(i>1 && vis[i] && vis[f[i]]) ce++;
    }
    if(c<=1) {
        res[mid]={0};
        return ;
    }
    assert(ce==c-1);
    res[mid]={ce*2};
    pair<int,int> mx={0,0};
    dfs4(p,0,0,mx);
    int q=mx.second;
    mx={0,0};
    dfs4(q,0,0,mx);
    q=mx.second;
    dfs5(q,0);
    vector<int> arr;
    dfs6(q,0,arr);
    sort(arr.begin(),arr.end()),reverse(arr.begin(),arr.end());
    int s=0;
    for(int i:arr) {
        s+=i;
        res[mid].push_back(ce*2-s);
    }
}

int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%*d%d",&T);
    while(T--) {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
        for(int i=1;i<n;i++) {
            int u,v;
            scanf("%d%d",&u,&v);
            g[u].push_back(v),g[v].push_back(u);
        }
        dfs1(1,0);
        ctot=0;
        for(int i=1;i<=n;i++) {
            valin[i]=calc(i,f[i]);
            if(i==1) valout[i]=0;
            else valout[i]=calc(f[i],i);
            c[++ctot]=valin[i];
            c[++ctot]=valout[i];
        }
        sort(c+1,c+1+ctot),ctot=unique(c+1,c+1+ctot)-c-1;
        for(int i=1;i<=ctot;i++) {
            res[i].clear();
            init(i);
        }
        while(q--) {
            int x,y;
            scanf("%d%d",&x,&y);
            y++;
            int L=1,R=ctot,mid,ans=ctot;
            while(L<=R) {
                mid=L+R>>1;
                if(res[mid][min(y,(int)res[mid].size()-1)]<=x) ans=mid,R=mid-1;
                else L=mid+1;
            }
            printf("%d ",c[ans]);
        }
        printf("\n");
    }
    return 0;
}