#include <iostream>
#include <vector>
using namespace std;
constexpr int N=2e5+3,Q=1e6+3;
vector<int> son[N];
int a[N],b[N];
int x[N];
void dfs(int u,int fa)
{
    x[u]=min(a[u]+x[fa],b[u]);
    for (auto v:son[u])
    {
        if (v==fa) continue;
        dfs(v,u);
    }
}
int w,r;
void mark(int u,int fa,int step)
{
    int x=0;
    if (step<w&&son[u].size())
    {
        mark(son[u][0],u,step+1);
        x=son[u][0];
    }
    for (auto v:son[u])
    {
        if (v==fa) continue;
        dfs(v,u);
    }
}
void solve()
{
    int n,q;
    cin>>n>>q;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
    }
    for (int i=1;i<n;i++)
    {
        int u,v;
        cin>>u>>v;
        son[u].push_back(v);
        son[v].push_back(u);
    }
    while (q--)
    {
        cin>>w>>r;
        int ans=1e9;
        for (int u=1;u<=n;u++)
        {
            for (int v=1;v<=n;v++) x[v]=0;
            mark(u,0,0);
            int res=0;
            for (int v=1;v<=n;v++)
            {
                res=max(res,x[v]);
            }
            ans=min(ans,res);
        }
        cout<<ans<<' ';
    }
    cout<<'\n';
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    // so confusing!
    while (t--)
    {
    solve();
    }
}
