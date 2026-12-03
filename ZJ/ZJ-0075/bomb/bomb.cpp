#include <bits/stdc++.h>
using namespace std;
constexpr int maxn=5e2+13;
constexpr int maxm=1e6+13;
constexpr int mod=1e9+7;

#define ll long long
inline int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')
        {
            f=0;
        }
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f?x:-x;
}
inline ll read_ll()
{
    ll x=0;
    int f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')
        {
            f=0;
        }
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f?x:-x;
}


int c,t;
int n,Q;
int a[maxn],b[maxn];
vector<int>gra[maxn];
int dp[maxn][maxn<<1][maxn];
int fa[maxn];
int ans,res;
int root;
int add[maxn];
void dfs00(int u,int p,vector<int>&vec)
{
    int s=0;
    for(int v:gra[u])
    {
        if(v==p)
        {
            continue;
        }
        ++s;
        dfs00(v,u,vec);
    }
    if(s<=1)
    {
        vec.push_back(u);
    }
}
void dfs000(int u,int p,int out,int &x)
{
    x=max(x,min(a[u]+a[p],b[u]));
    for(int v:gra[u])
    {
        if(v==p||v==out)
        {
            continue;
        }
        dfs000(v,u,out,x);
    }
}
void dfs0(int u,int p)
{
    fa[u]=p;
    add[u]=2e9;
    vector<int>vec;
    dfs00(u,0,vec);
    for(int x:vec)
    {
        int s=0;
        dfs000(x,0,p,s);
        add[u]=min(add[u],s);
    }
    for(int v:gra[u])
    {
        if(v==p)
        {
            continue;
        }
        dfs0(v,u);
    }
}

bool vis[maxn];
unordered_set<unsigned long long>st;
inline unsigned long long get_hash(int w,int r)
{
    unsigned long long h=w*114+r;
    for(int i=1;i<=n;++i)
    {
        h=h*32+vis[i];
    }
    return h;
}
void dfs1(int u,int w,int r)
{
    if(st.count(get_hash(w,r)))
    {
        return ;
    }
    if(!w)
    {
        int s=0;
        for(int i=1;i<=n;++i)
        {
            if(vis[fa[i]]&&!vis[i])
            {
                s=max(s,add[i]);
            }
        }
        res=min(res,s);
        return ;
    }
    for(int v:gra[u])
    {
        if(!vis[v])
        {
            vis[v]=1;
            dfs1(v,w-1,r);
            vis[v]=0;
        }
        else
        {
            dfs1(v,w-1,r);
        }
    }
    for(int i=1;i<=n;++i)
    {
        if(vis[i])
        {
            dfs1(i,w,r-1);
        }
    }
}
void sol(int w,int r)
{
    w=min(w,2*n),r=min(r,n);
    res=2e9;
    dfs0(root,0);
    vector<int>son=gra[root];
    vis[root]=1;
    st.clear();
    dfs1(root,w,r);
    ans=min(ans,res);
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    c=read(),t=read();
    while(t--)
    {
        for(int i=1;i<=n;++i)
        {
            gra[i].clear();
        }
        n=read(),Q=read();
        for(int i=1;i<=n;++i)
        {
            a[i]=read(),b[i]=read();
        }
        for(int i=1;i<n;++i)
        {
            int u,v;
            u=read(),v=read();
            gra[u].push_back(v);
            gra[v].push_back(u);
        }
        while(Q--)
        {
            int w,r;
            w=read(),r=read();
            ans=2e9;
            for(root=1;root<=n;++root)
            {
                sol(w,r);
            }
            printf("%d\n",ans);
        }
    }

    return 0;
}

