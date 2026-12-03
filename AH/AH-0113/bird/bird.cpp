#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007;
using namespace std;
ll Qpow(ll x,int p)
{
x%=mod;
ll ans=1;
    for(;p;p>>=1,x=(x*x)%mod)
    {
        if(p&1) ans=(ans*x)%mod;
    }
return ans;
}
int n,p,Pow[5005],dp[5005][5005],a[5005];

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
    cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
        cin>>a[i];
        }
    dp[1][a[1]]=Qpow(p,a[i]);
    dp[1][1]=p;
        for(int i=2;i<=n;i++)
        {
            for(int j=1;j<=i;j++)
            {
                for(int k=1;k<i;k++)
                {
                    if(a[i]>i && j==1) dp[i][a[i]]=(((ll)(dp[i-1][k])*Qpow(p,a[i]))%mod+dp[i][a[i]])%mod;
                dp[i][j]=(((ll)(dp[i-1][k])*Qpow(p,j))%mod+dp[i][j])%mod;
                }
            }
        }
    long long ans=0;
        for(int i=1;i<=n;i++)
        {
        ans=(ans+dp[n][i])%mod;
        }
    cout<<ans<<endl;
    }
    return 0;
}
