#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 1e9+7;
ll c,t,n,p,a[5005],dp[1<<16][25],ans,sta,cnt;
ll ksm(ll x,ll y)
{
    ll ret = 1;
    while(y)
    {
        if(y&1)ret = ret*x%mod;
        x = x*x%mod;
        y>>=1;
    }
    return ret;
}
void run()
{
    sta = 0;
    cin>>n>>p;
    for(ll i = 1;i<=n;i++)
    {
        cin>>a[i];
        if(a[i] == i)sta|=(1<<(i-1));
    }
    for(ll s = 0;s<(1<<n);s++)
    {
        for(ll i = 1;i<=n;i++)dp[s][i] = 0;
    dp[s][0] = 1;
    }
    for(ll i = 1;i<=n;i++)
    {
        // for(ll s = 0;s<(1<<n);s++)dp[s][i] = dp[s][i-1];
        // for(ll s = 0;s<(1<<n);s++)
        // {
        //     if(s&(1<<(i-1)))
        //     {
        //         for(ll t = s;t>=0;)
        //         {
        //             dp[s][i] = (dp[s][i]+dp[t][i-1]*ksm(p,i*popcnt(s^t))%mod);
        //         }
        //     }
        // }
        // continue;
        for(ll s = 0;s<(1<<n);s++)
        {
            // if((s&sta)!=sta)continue;
            for(ll j = 1;j<=n;j++)
            {
                if((s&(1<<(j-1))))continue;
                for(ll k = 1;k<=n;k++)
                {
                    if((s&(1<<(k-1))))
                    {
                        dp[s|(1<<(j-1))][i] = (dp[s|(1<<(j-1))][i]+dp[s][i-1]*ksm(p,k)%mod)%mod;
                    }
                }
                cerr<<j<<' '<<dp[s][i-1]<<' '<<ksm(p,j)<<'\n';
                dp[s|(1<<(j-1))][i] = (dp[s|(1<<(j-1))][i]+dp[s][i-1]*ksm(p,j)%mod)%mod;
            }
        }
    }
    ans = 0;
    for(ll s = 0;s<(1<<n);s++)
    {
        if((s&sta)!=sta)continue;
        cnt = 0;
        for(ll i = 1;i<=n;i++)
        {
            if((s&(1<<(i-1))))continue;
            cnt+=a[i];
        }
        cerr<<s<<' '<<dp[s][n]<<'\n';
        ans = (ans+dp[s][n]*ksm(p,cnt)%mod)%mod;
    }
    cout<<ans<<'\n';
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)run();
}
/*
0 1
1 2
0
*/