#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1000000007;
int c,t,n,p,a[5005],dp[5005][5005],ans,d[5005][5005],f[5005],b[5005];
bool v[5005];
const int qp(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
inline void myst()
{
    memset(dp,0,sizeof(dp));
    cin >> n >> p;
    for(int i=1;i<=n;i++) cin >> a[i];
    dp[1][0]=1;
    int s=0;
    for(int i=1;i<=n;i++) s=(s+qp(p,i))%mod;
    for(int i=1;i<=n;i++) f[i]=f[i-1]+qp(p,i);
    for(int i=1;i<=n;i++)
    {
        int x=0;
        for(int j=i-1;j>=0;j--)
        {
            d[i][j]=(d[i][j]+d[i-1][j])%mod;
            dp[i][j]=(dp[i][j]+dp[i-1][j]-d[i][j]+mod)%mod;
        }
        if(a[i]==i) dp[i][i]=(dp[i][i]+dp[i][0]*qp(p,a[i])%mod)%mod;
        int sum=0;
        for(int j=i-1;j>=0;j--)
        {
            x=(x+qp(p,j+1))%mod;
            dp[i+1][i]=(dp[i+1][i]+dp[i][j]*(s-f[i]+mod)%mod)%mod;
            sum=(sum+dp[i][j])%mod;
            dp[i][j]=dp[i][j]*x%mod;
        }
        if(a[i]<=i&&a[i]!=0) dp[i][0]=(dp[i][0]-dp[i][i]+mod)%mod;
//        cout << '\n';
        for(int k=i+2;k<=n;k++)
        {
            dp[k][i]=(dp[k][i]-qp(p,k-1)*sum%mod+mod)%mod;
            dp[k][0]=(dp[k][0]+qp(p,k-1)*sum%mod)%mod;
        }
//        for(int j=0;j<=i;j++) cout << i << ' ' << j << ' ' << dp[i][j] << '\n';
    }
    ans=0;
    for(int i=0;i<=n;i++) ans=(ans+dp[n][i])%mod;
    cout << ans << '\n';
}
inline void dfs(int i)
{
    if(i==n+1)
    {
        for(int i=1;i<=n;i++)
        {
            v[i]=false;
            if(a[i]!=0&&b[i]==0) return;
            if(b[i]==0)
            {
                v[i]=true;
                continue;
            }
            for(int j=1;j<i;j++) if(b[j]>=i&&b[i]<=j)
            {
                if(b[i]==a[i]&&b[j]==a[j]) v[i]=v[j]=true;
                else return;
            }
        }
        for(int i=1;i<=n;i++) if(v[i])
        {
            for(int j=1;j<i;j++) if(!v[j])
            {
                if(b[j]>=i) return;
            }
            for(int j=i+1;j<=n;j++) if(!v[j])
            {
                if(b[j]<=i) return;
            }
        }
//        for(int i=1;i<=n;i++) cout << b[i] << ' ';
//        cout << '\n';
        int cnt=0;
        for(int i=1;i<=n;i++) cnt+=b[i];
        ans=(ans+qp(p,cnt))%mod;
        return;
    }
    for(int j=0;j<=n;j++)
    {
        b[i]=j;
        dfs(i+1);
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    if(c<=2)
    {
        while(t--)
        {
            ans=0;
            cin >> n >> p;
            for(int i=1;i<=n;i++) cin >> a[i];
            dfs(1);
            cout << ans << '\n';
        }
        return 0;
    }
    while(t--) myst();
}
