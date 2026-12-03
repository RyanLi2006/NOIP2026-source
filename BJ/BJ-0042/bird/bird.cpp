#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int N=5e3+10,mod=1e9+7;
int a[N],dp[N][N][2],n,p,ans=0,mi[N],sum[N],f[N][N][2][2],g[N];
map<int,int>mp;
void dfs(vector<int>now)
{
    int hs=0;
    for(int i=0;i<n;i++)hs=hs*(n+1)+now[i];
    if(mp[hs])return;
    for(int i=0;i<n;i++)cout<<now[i]<<' ';
    cout<<endl;
    mp[hs]=1;
    int val=1;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<now[i];j++)
        {
            val=val*p%mod;
        }
    }
    ans=(ans+val)%mod;
    for(int i=1;i<=n;i++)
    {
        for(int l=1;l<=i;l++)
        {
            for(int r=i;r<=n;r++)
            {
                vector<int>u;
                for(int j=0;j<n;j++)u.push_back(now[j]);
                for(int j=l-1;j<r;j++)u[j]=i;
                dfs(u);
            }
        }
    }
}
void run()
{
    memset(dp,0,sizeof(dp));
    memset(f,0,sizeof(f));
    memset(g,0,sizeof(g));
    mp.clear();
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(n<=6)
    {
        vector<int>v;
        for(int i=1;i<=n;i++)v.push_back(a[i]);
        ans=0;
        dfs(v);
        cout<<ans<<endl;
        return;
    }
    mi[0]=1;
    for(int i=1;i<=n;i++)mi[i]=mi[i-1]*p%mod;
    sum[0]=mi[0];
    for(int i=1;i<=n;i++)(sum[i]=sum[i-1]+mi[i])%=mod;
    for(int i=1;i<=n;i++)dp[i][i][a[i]==i]=mi[i];
    for(int i=n;i>1;i--)
    {
        for(int j=i;j<=n;j++)
        {
            int now=1;
            for(int k=i;k<=n;k++)
            {
                if(k<=j)
                {
                    dp[i-1][j][a[i-1]==k]=dp[i-1][j][a[i-1]==k]+(dp[i][j][0]+dp[i][j][1])*mi[k]%mod;
                    dp[i-1][j][a[i-1]==k]%=mod;
                }
                else
                {
                    now=now*(sum[k-1]-sum[i-1]+mod)%mod;
                    dp[i-1][k][a[i-1]==k]=dp[i-1][k][a[i-1]==k]+(dp[i][j][0]+dp[i][j][1])*now%mod*mi[k];
                    dp[i-1][k][a[i-1]==k]%=mod;
                }
            }
        }
    }
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            f[i][j][0][0]=dp[i][j][0],f[i][j][1][0]=dp[i][j][1];
    for(int i=1;i<=n;i++)
    {
        for(int j=i+1;j<=n;j++)
        {
            for(int k=i;k<j;k++)
            {
                f[i][j][0][k==a[j]]=(f[i][j][0][k==a[j]]+(f[i][j-1][0][0]+f[i][j-1][0][1])*mi[k])%mod;
                f[i][j][(k!=i)][k==a[j]]=(f[i][j][(k!=i)][k==a[j]]+(f[i][j-1][1][0]+f[i][j-1][1][1])*mi[k])%mod;
            }
        }
    }
    g[0]=1;
    for(int i=1;i<=n;i++)
    {
        g[i]=g[i-1]*mi[a[i]]%mod;
        for(int j=1;j<=i;j++)
        {
            g[i]=(g[i]+g[j-1]*f[j][i][0][0])%mod;
        }
    }
    cout<<g[n]<<endl;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    int c,t;
    cin>>c>>t;
    while(t--)run();
    return 0;
}