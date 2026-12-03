#include <bits/stdc++.h>
#define mp make_pair
#define fi first
#define se second
using namespace std;

const int N=2e5+5;
int C,T,n,q,a[N],b[N],c[N],u,v,w,rr,dfn[N],cnt,f[N][25],dep[N],id[N],s[N],pos[N],lc[N],g[N],h[N],vis[N],mx[N],mx1[N],d[N],dg[N];
vector <int > e[N];
set <int> st;
priority_queue <pair<int,int>> qu;

void dfs (int u,int fa)
{
    f[u][0]=fa;
    dep[u]=dep[fa]+1;
    cnt++,dfn[u]=cnt,pos[dfn[u]]=u;
    for (int i=1;(1<<i)<dep[u];i++) f[u][i]=f[f[u][i-1]][i-1];
    for (int v:e[u])
    {
        if (v==fa) continue ;
        dfs(v,u);
    }
}

bool cmp (int x,int y) {return c[x]>c[y];}

int lca (int x,int y)
{
    if (dep[x]<dep[y]) swap(x,y);
    for (int i=19;i>=0;i--) if (dep[f[x][i]]>=dep[y]) x=f[x][i];
    if (x==y) return x;
    for (int i=19;i>=0;i--) if (f[x][i]!=f[y][i]) x=f[x][i],y=f[y][i];
    return f[x][0];
}

int dis (int x,int y) {if (!x||!y||x>n||y>n) return 0;return dep[x]+dep[y]-2*dep[lca(x,y)];}

void dfs1 (int u,int fa,int fl)
{
    fl|=g[u];
    for (int v:e[u])
    {
        if (v==fa) continue ;
        dfs1(v,u,fl);
        h[u]|=h[v];
    }
   // printf("||%d %d\n",u,g[u]);
    if (!g[u]) g[u]=h[u]&fl;
    if (g[u]) vis[u]=1;
}

void calc (int m)
{
    priority_queue <pair<int,int>> qq;
    swap(qq,qu);
    for (int i=1;i<=n;i++) g[i]=h[i]=mx[i]=mx1[i]=vis[i]=0,d[i]=c[i];
    for (int i=1;i<=m;i++) g[id[i]]=h[id[i]]=1;
    for (int i=1;i<=n;i++) for (int j:e[i]) dg[j]++;
    g[lc[m]]=h[lc[m]]=1;
    dfs1(1,0,0);
    for (int i=1;i<=n;i++) if (g[i]) for (int j:e[i]) dg[j]--;
    for (int i=1;i<=n;i++) if (!vis[i]&&d[i]==1) qu.push(mp(dg[i],i));
    int ans=0;
    while (!qu.empty())
    {
        int u=qu.top().se,s=qu.top().fi;
        qu.pop();
        if (vis[u]||s!=d[u]) continue ;
        //printf("**%d %d\n",u,d[u]);
        vis[u]=1;
        ans=max(ans,d[u]);
        for (int v:e[u])
        {
            if (vis[v]) continue ;
            dg[v]--;
            if (mx[v]<d[u]) mx1[v]=mx[v],mx[v]=d[u];
            else if (mx1[v]<d[u]) mx1[v]=d[u];
            else continue ;
            d[v]=c[v]+mx[v]+mx1[v];
            d[v]=min(d[v],b[v]);
            if (dg[v]==1) qu.push(mp(d[v],v));
        }
    }
    cout<<ans;
}

void solve ()
{
    cin>>n>>q;
    st.clear();
    for (int i=1;i<=n;i++) cin>>a[i]>>b[i],c[i]=min(a[i],b[i]);
    for (int i=1;i<=n;i++) e[i].clear();
    for (int i=1;i<=n;i++) for (int j=0;j<=20;j++) f[i][j]=0;
    cnt=0;
    for (int i=1;i<n;i++) cin>>u>>v,e[u].push_back(v),e[v].push_back(u);
    dfs(1,0);
    for (int i=1;i<=n;i++) id[i]=i;
    sort(id+1,id+n+1,cmp);
    st.insert(0);
    st.insert(n+1);
    for (int i=1;i<=n;i++)
    {
        int k=id[i];
        auto it2=st.upper_bound(dfn[k]);
        auto it1=it2;
        it1--;
        s[i]=s[i-1];
        s[i]-=dis(pos[*it1],pos[*it2]);
        s[i]+=dis(pos[*it1],k)+dis(k,pos[*it2]);
        st.insert(dfn[k]);
        lc[i]=lc[i-1];
        if (i==1) lc[i]=k;
        lc[i]=lca(lc[i],k);
   //     printf("||%d %d\n",k,s[i]);
    }
    while (q--)
    {
        cin>>w>>rr;
        int l=0,r=n,mid,ans;
        while (l<=r)
        {
            mid=l+r>>1;
            if (s[mid]<=w+rr) ans=mid,l=mid+1;
            else r=mid-1;
        }
        if (n*q>=1e6)
        {
            cout<<c[id[ans+1]];
        }
        else
        {
            calc(ans);
        }
        if (q) cout<<' ';
    }
    cout<<'\n';
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    while (T--) solve();
    return 0;
}
