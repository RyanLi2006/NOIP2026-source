#include<iostream>
#include<algorithm>
#include<vector>
#define int long long
using namespace std;
const int M = 1e9+7;
int qpow(int x,int n)
{
    int r = 1;
    while(n)
    {
        if(n & 1)
        {
            r *= x;
            r %= M;
        }
        x *= x;
        x %= M;
        n /= 2;
    }
    return r;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int n,p;
        cin >> n >> p;
        vector<int> a(n+1);
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        vector<vector<int>> dp(n+1,vector<int>(n+1));
        vector<int> dps(n+1),dpss(n+1);
        for(int i = 0;i <= n;i++)
        {
            dp[0][i] = 1;
        }
        dps[0] = 1;
        dpss[0] = 1;
        for(int i = 1;i <= n;i++)
        {
            if(a[i] != i)
            {
                dp[i][a[i]] = dps[i-1] * qpow(p,a[i]) % M;
                dps[i] += dp[i][a[i]];
            }
            dp[i][i] += qpow(p,i*i);
            dps[i] += dp[i][i];
            dps[i] %= M;
            for(int j = 1;j < i;j++)
            {
                if(j != a[i])
                {
                    dp[i][j] += (dps[i-1]) * qpow(p,(i-j)*j) % M;
                    dps[i] += (dps[i-1]) * qpow(p,(i-j)*j) % M;
                    dps[i] %= M;
                }
                dp[i][i] += (dps[j] - dp[j][i]) * qpow(p,(i-j)*i) % M;
                dps[i] += (dps[j] - dp[j][i]) * qpow(p,(i-j)*i) % M;
                dps[i] %= M;
            }
        }
        cout << dps[n] << '\n';
    }
}
