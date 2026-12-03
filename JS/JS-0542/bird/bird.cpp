#include<bits/stdc++.h>
#define int long long
const int N=50005;
const int mod=(int)1e9+7;
using namespace std;
int a[N];
bool vis[N];
int c,t;
int n,p;
int ans=0;
void dfs(int k,int sum)
{
    if(k==n+1)
    {
        ans+=((int)pow(p,sum));
        ans%=mod;
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(vis[i]==1)
        {
            a[k]=i;
        }
        dfs(k+1,sum+i);
    }
}
void solve()
{
    cin>>n>>p;
    ans=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        vis[a[i]]=1;
    }
    dfs(1,0);
    cout<<ans<<"\n";
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
