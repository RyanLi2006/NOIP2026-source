#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t;

const int MAXN=2e5+10;

int n,q;

vector <int> edges[MAXN];

int dfn[MAXN],dep[MAXN],siz[MAXN];
int fa[MAXN],top[MAXN],son[MAXN];
int timer;
int bol[MAXN],boh[MAXN];
int a[MAXN],b[MAXN];

void dfs1(int u,int f)
{
    dep[u]=dep[f]+1;
    fa[u]=f;
    siz[u]=1;
    int maxson=-1;
    for(auto v:edges[u])
    {
        if(v==f) continue;
        siz[u]+=siz[v];
        if(siz[v]>maxson)
            son[u]=v,maxson=siz[v];
        bol[u]+=bol[v];
    }
}

void dfs2(int u,int tp)
{
    dfn[u]=++timer;
    top[u]=tp;
    if(son[u]) dfs2(son[u],tp);
    for(auto v:edges[u])
    {
        if(v==son[u]||v==fa[u])
            continue;
        dfs2(v,v);
    }
}

void dfs3(int u,int boo)
{
    boh[u]=boo;
    int sum=0,joo=min(a[u],b[u]);
    for(auto v:edges[u])
        sum+=bol[v];
    for(auto v:edges[u])
        dfs3(v,sum-bol[v]);

}

struct Tree{
    int mx;
    int sum;
}tree[MAXN<<2];

void push_up(int node)
{
    tree[node].mx=max(tree[node<<1].mx,tree[node<<1|1].mx);
    tree[node].sum=tree[node<<1].sum+tree[node<<1|1].sum;
}

void up_date(int node,int l,int r,int x,int v)
{
    if(l==r)
    {
        tree[node].sum+=v;
        return;
    }
    int mid=(l+r)>>1;
    if(x<=mid) up_date(node<<1,l,mid,x,v);
    else up_date(node<<1|1,mid+1,r,x,v);
    push_up(node);
}

int query(int node,int l,int r,int L,int R)
{
    if(L<=l&&r<=R)
        return tree[node].sum;
    int mid=(l+r)>>1;
    int res=0;
    if(L<=mid) res+=query(node<<1,l,mid,L,R);
    if(R>mid) res+=query(node<<1|1,mid+1,r,L,R);
    return res;
}

void solve()
{
    cin>>n>>q;
    timer=0;
    for(int i=1;i<=n;i++)
        cin>>a[i]>>b[i];
    int u,v;
    for(int i=1;i<n;i++)
    {
        cin>>u>>v;
        edges[u].push_back(v);
        edges[v].push_back(u);
    }
    while(q--)
    {
        cin>>u>>v;
        cout<<0<<' ';
    }
    cout<<'\n';
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
        solve();
    return 0;

}
