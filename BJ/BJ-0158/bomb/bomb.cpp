#include<bits/stdc++.h>
using namespace std;

int c,t;
int n,q;
int a[200010],b[200010],del[200010];
vector<int>g[200010];
int cnt,ans;

void dfs1(int u,int fa)
{
    if(del[u])cnt--;
    for(int v:g[u])
    {
        if(v==fa)continue;
        if(!del[v])continue;
        dfs1(v,u);
    }
}

int dfs2(int u,int fa)
{
    int mx1=0,mx2=0;
    for(int v:g[u])
    {
        if(v==fa)continue;
        int res=dfs2(v,u);
        if(res>=mx1)
        {
            mx2=mx1;
            mx1=res;
        }
        else if(res>mx2)
        {
            mx2=res;
        }
    }
    if(del[u])return 0;
    int res=min(a[u]+mx1+mx2,b[u]);
    ans=max(ans,res);
    return res;
}

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i=1;i<=n;i++)
            cin >> a[i] >> b[i];
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin >> w >> r;
            int anss=1e9;
            for(int i=1;i<(1<<n);i++)
            {
                int root=0;
                cnt=0;
                for(int j=0;j<n;j++)
                {
                    if(i&(1<<j))del[j+1]=1,root=j,cnt++;
                    else del[j+1]=0;
                }
                if(cnt>w+r)continue;
                dfs1(root,0);
                if(cnt!=0)continue;
                ans=0;
                dfs2(root,0);
                anss=min(anss,ans);
            }
            cout << anss << ' ';
        }
        cout << '\n';
    }
    return 0;
}