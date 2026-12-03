#include <bits/stdc++.h>
using namespace std;

int c,t;
bool f[105];
long long n,p,a[5005],b[1005],l[1005],r[1005],dp[5005][5005];
long long ans;
const long long MOD = 1e9 + 7;
long long ks(long long x,long long y)
{
    long long mul = 1,a = x;
    while(y > 0)
    {
        if(y % 2 == 1)
        {
            mul *= a;
            mul %= MOD;
        }
        a *= a;
        a %= MOD;
        y /= 2;
    }
    return mul;
}
void dfs(int x)
{
    if(x > n)
    {
        for(int i = 1;i <= n;i++) b[i] = a[i];
        for(int i = 1;i <= n;i++)
        {
            if(l[i] == -1)
            {
                continue;
            }
            for(int j = l[i];j <= r[i];j++) b[j] = i;
        }
        long long sum = 0;
        for(int i = 1;i <= n;i++)
        {
            sum += b[i];
        }
        ans += ks(p,sum);
        ans %= MOD;
        return;
    }
    l[x] = -1;
    dfs(x + 1);
    for(int i = 1;i <= n;i++)
    {
        for(int j = i;j <= n;j++)
        {
            if(i > x||j < x) continue;
            l[x] = i;
            r[x] = j;
        }
        dfs(x + 1);
    }
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t > 0)
    {
        t--;
        ans = 0;
        cin >> n >> p;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        if(c <= 2)
        {
            dfs(1);
            cout << ans << '\n';
        }
        else
        {
            for(int i = 1;i <= n;i++) dp[i][1] = ks(i,p);
            for(int i = 2;i <= n;i++)
            {
                for(int j = 1;j <= n;j++)
                {
                    for(int k = 1;k <= n;k++)
                    {
                        dp[i][j] += dp[i - 1][k] * ks(j,p) % MOD;
                        dp[i][j] %= MOD;
                    }
                }
            }
            long long ans = 0;
            for(int i = 1;i <= n;i++) ans += dp[n][i];
            ans %= MOD;
            cout << ans << '\n';
        }
    }
    return 0;
}
