#include<bits/stdc++.h>
using namespace std;
int w,r,n,q,C,T,cc,ccc,in[505];
vector<int> g[505];
bool f[505],ff[505];
long long a[505],b[505],ttt[505];
void dfs(int x,int fa)
{
    cc++;
    int cn=0;
    for (int i=0;i<g[x].size();i++)
    {
        int v=g[x][i];
        if (v!=fa&&f[v])
        {
            dfs(v,x);
            cn++;
        }
    }
    ccc+=max(0,cn-1);
}
bool check(int x)
{
    memset(f,false,sizeof(f));
    int cnt=0,root=0;
    for (int i=1;i<=n;i++)
    {
        if ((x>>(i-1))&1)
        {
            f[i]=true;
            root=i;
            cnt++;
        }
    }
    if (cnt!=w+1)
    {
        return false;
    }
    cc=0,ccc=0;
    dfs(root,0);
    if (cc>cnt||ccc>r)
    {
        return false;
    }
    else
    {
        return true;
    }
}
void dfs2(int x,int fa)
{
    for (int i=0;i<g[x].size();i++)
    {
        int v=g[x][i];
        if (v!=fa&&!f[v])
        {
            dfs(v,x);
            in[x]++;
            in[v]++;
        }
    }
}
long long query(int x)
{
    memset(f,false,sizeof(f));
    memset(ff,false,sizeof(ff));
    for (int i=1;i<=n;i++)
    {
        if ((x>>(i-1))&1)
        {
            f[i]=true;
            ff[i]=true;
        }
    }
    memset(in,0,sizeof(in));
    for (int i=1;i<=n;i++)
    {
        if (!f[i]&&in[i]==0)
        {
            dfs2(i,0);
        }
    }
    w++;
    long long ans=0;
    while (w>0)
    {
        int tt=0;
        for (int i=1;i<=n;i++)
        {
            if (!f[i]&&in[i]<=1&&(a[i]<a[tt]||tt==0))
            {
                tt=i;
            }
        }
        int top=0;
        for (int i=0;i<g[tt].size();i++)
        {
            int v=g[tt][i];
            if (!ff[v]&&in[v]==0)
            {
                top++;
                ttt[top]=a[v];
            }
        }
        sort(ttt+1,ttt+top+1);
        if (top>=2)
        {
            a[tt]=min(b[tt],a[tt]+ttt[top]+ttt[top-1]);
        }
        else if (top==1)
        {
            a[tt]=min(b[tt],a[tt]+ttt[top]);
        }
        f[tt]=true;
        ans+=a[tt];
        w--;
        for (int i=0;i<g[tt].size();i++)
        {
            int v=g[tt][i];
            if (!f[v])
            {
                in[v]--;
            }
        }
    }
    return ans;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while (T--)
    {
        cin>>n>>q;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        for (int i=1;i<=n;i++)
        {
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while (q--)
        {
            cin>>w>>r;
            long long ans=1e18;
            for (int i=0;i<(1<<n);i++)
            {
                if (check(i))
                {
                    ans=min(ans,query(i));
                }
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}