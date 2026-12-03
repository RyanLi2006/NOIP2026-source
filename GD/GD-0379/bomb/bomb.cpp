#include<bits/stdc++.h>
using namespace std;
#define fileio
#define IOS
void ___()
{
#ifdef fileio
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);
#endif
#ifdef IOS
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    #define endl '\n'
#endif
}
#define ll long long
typedef pair<int,int> pii;
#define fi first
#define se second
const int _mxn=2e5+5;
int n,q;
ll a[_mxn],b[_mxn],t[_mxn],ans;
vector<int> g[_mxn];
bool vis[_mxn],boom[_mxn];
void dfs(int u,int w,int r)
{
    vis[u]=true;
    if(w==0&&r==0)
    {
        vector<int> bomb;
        for(int i=1;i<=n;i++)
        {
            if(!vis[i])
                bomb.push_back(i);
        }
        vector<int> perm;
        for(int i=0;i<bomb.size();i++)
            perm.push_back(i);
        do
        {
            for(int i=1;i<=n;i++)
            {
                if(vis[i])
                    t[i]=0;
                else
                    t[i]=a[i];
                boom[i]=vis[i];
            }
            ll res=0;
            for(int i:perm)
            {
                ll x1=0,x2=0;
                for(int v:g[bomb[i]])
                {
                    if(boom[v])
                    {
                        if(t[v]>=x1)
                            x2=x1,x1=t[v];
                        else if(t[v]>=x2)
                            x2=t[v];
                    }
                }
                t[i]=min(a[i]+x1+x2,b[i]);
                res=max(res,t[i]);
            }
            ans=min(ans,res);
        }while(next_permutation(perm.begin(),perm.end()));
        return;
    }
    if(w>0)
    {
        for(int v:g[u])
        {
            dfs(v,w-1,r);
        }
    }
    if(r>0)
    {
        for(int i=1;i<=n;i++)
        {
            if(i!=u&&vis[i])
                dfs(i,w,r-1);
        }
    }
    vis[u]=false;
}
int main()
{
    ___();
    int __,_;
    cin>>__>>_;
    while(_--)
    {
        cin>>n>>q;
        g[0].clear();
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
            g[i].clear();
            g[0].push_back(i);
        }
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            g[u].push_back(v),g[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            ans=1e18;
            dfs(0,w,r);
            cout<<ans<<" \n"[q==0];
        }
    }
    return 0;
}