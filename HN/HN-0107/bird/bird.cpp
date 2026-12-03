#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005,mod=1e9+7;
int c,t,n,p,ans=0,f[maxn][maxn],mi[maxn*maxn],a[maxn];
map<vector<int>,bool>mp;
int qpow(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1)
            ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
void dfs(vector<int>x)
{
    if(mp[x])
        return;
    mp[x]=1;
    int sum=0;
    for(int t:x)
    {
        // cerr<<t<<" ";
        sum+=t;
    }
    // cerr<<"\n";
    ans+=qpow(p,sum);
    ans%=mod;
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
        {
            vector<int>t=x;
            for(int k=i;k<=j;k++)
            {
                for(int l=i;l<=j;l++)
                {
                    t[l]=k;
                }
                dfs(t);
            }
        }
}
void solve()
{
    if(c==1||c==2)
    {
        ans=0;
        mp.clear();
        cin>>n>>p;
        vector<int>g;
        g.push_back(0);
        for(int i=1;i<=n;i++)
        {
            int t;
            cin>>t;
            g.push_back(t);
        }
        dfs(g);
        cout<<ans<<"\n";
        return;
    }
    cin>>n>>p;
    mi[0]=1;
    for(int i=1;i<=n*n;i++)
        mi[i]=mi[i-1]*p%mod;
    f[1][1]=1;
    f[1][0]=p;
    f[0][0]=1;
    for(int i=2;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            for(int k=1;k<i;k++)
            {
                f[i][j]+=f[k][j-1]*mi[(k+1)*(i-k-1)]%mod*f[i-k-1][0]%mod;
                f[i][j]%=mod;
            }
        }
        for(int j=1;j<=i;j++)
        {
            for(int k=0;k<=j;k++)
            {
                f[i][0]+=mi[(j-1)*(i-j)]*f[j-1][k]%mod*f[i-j][0]%mod*mi[i*k]%mod*mi[j]%mod;
                f[i][0]%=mod;
            }
        }
    }
    for(int i=1;i<=n;i++)
        cin>>a[i];
    cerr<<f[2][0]<<" 114514\n";
    if(c==3)
    {
        cout<<f[n][0]<<"\n";
    }else
    {
        int sum=0;
        for(int i=0;i<=n;i++)
            sum=(sum+f[n][i])%mod;
        cout<<sum<<"\n";
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);   
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
}