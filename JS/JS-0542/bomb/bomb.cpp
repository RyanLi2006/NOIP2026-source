#include<bits/stdc++.h>
#define int long long
const int N=50005;
const int mod=(int)1e9+7;
using namespace std;
int c,t;
int n,o;
int ans=0;
int base[N];
int limit[N];
vector<int>ve[N];
int w,r;
bool vis[N];
int fa[N];
bool p[N];
void solve()
{
    cin>>n>>o;
    for(int i=1;i<=n;i++)
    {

        cin>>base[i]>>limit[i];
        vis[i]=1;
    }
    for(int i=1;i<=n;i++)
    {
        int u,v;
        cin>>u>>v;
        ve[u].push_back(v);
        ve[v].push_back(u);
    }
    cin>>w>>r;
    for(int i=1;i<=n;i++)ans+=base[i];
    cout<<ans<<"\n";
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
