//背水一战
//放手一博
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,c/*,ans=LONG_LONG_MAX*/;
int a[200005],b[200005],w[200005],r[200005];
/*vector<int>g[200005];
set<int>nd;
bitset<200005>f;
void chk(ll sum)
{
    for(int i=1;i<=n;++i)
    {
        ll maxn=-1,max2=-1,cnt=0;
        for(auto v:g[i])
        {
            if(f[v]==0)
            {
                ++cnt;
            }
        }
    }
    return;
}
void dfs(int u,int w,int r)
{
    f[u]=1;
    nd.erase(u);
    chk(0);
    if(w<=0)
    {
        return;
    }
    for(auto v:g[u])
    {
        if(f[v]==0)
        {
            nd.insert(v);
        }
        dfs(v,w-1,r);
    }
    if(r>0&&w>0)
    {
    for(auto v:nd)
    {
        dfs(v,w-1,r-1);
    }    
    }
    nd.insert(u);
    f[u]=0;
}*/
void solve()
{
    ll q;
    cin>>n>>q;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i]>>b[i];
        a[i]=min(a[i],b[i]);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<n;++i)
    {
        int u,v;
        cin>>u>>v;
        //g[u].push_back(v);
        //g[v].push_back(u);
    }
    for(int i=1;i<=q;++i)
    {
        cin>>w[i]>>r[i];
        /*for(int j=1;j<=n;++j)
        {
            nd.insert(j,w,r);
            dfs(j);
        }*/
        if(w[i]>=n)
        {
            cout<<"0 ";
        }
        else
        {
            ll ans=0;
            for(int j=1;j<=n-w[i];++j)
            {
                ans+=a[j];
            }
            cout<<ans<<" ";
        }
    }
    cout<<"\n";
    return;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    ll t;
    cin>>c>>t;
    for(int i=1;i<=t;++i)
    {
        solve();
    }
    return 0;
}
//finished at 11:52,坏了要完蛋了