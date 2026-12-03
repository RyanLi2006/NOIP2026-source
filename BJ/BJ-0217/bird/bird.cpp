#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M = 1e9+7;
ll dp[5005][2],a[5005],s[5005],inv[5005];
//1 the bird sing in this select
//0 the bird unsing in this select
ll qpow(ll a,ll k)
{
    ll mul = 1;
    while(k)
    {
        if(k&1) mul = mul*a%M;
        a = a*a%M;
        k >>= 1;
    }
    return mul;
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        memset(dp,0,sizeof(dp));
        int n;
        ll p;
        cin >> n >> p;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
            s[i] = s[i-1]+a[i];
        }
        dp[0][1] = 1;
        for(int i = 1;i <= n;i++)
        {
            for(int j = 1;j <= i;j++)
            {
                int x = a[i];
                bool f = 1;
                for(int k = j;k <= i;k++) if(a[k] != x) f = 0;
                dp[i][0] += dp[j-1][1]*qpow(p,s[i]-s[j-1])%M;
                dp[i][0] %= M;
                for(int k = j;k <= i;k++)
                {
                    if(a[j] == k && x == k || x == k && (k != i || f)) continue;
                    dp[i][1] += (dp[j-1][0]+dp[j-1][1])%M*qpow(p,1ll*k*(i-j+1))%M;
                    dp[i][1] %= M;
                    //if(i == 2) cout << j << " " << k << " "  << dp[i][1] << " " << (dp[j-1][0]+dp[j-1][1]) << endl;
                }
            }
            //cout << dp[i][0] << " " << dp[i][1] << endl;
        }
        cout << (dp[n][0]+dp[n][1])%M << '\n';
    }
    return 0;
}
/*
0 1
3 1
1 3 2
*/
