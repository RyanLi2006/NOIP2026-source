#include<bits/stdc++.h>

using namespace std;
using LL = long long;

const LL kMaxN = 85, kMod = 1e9 + 7;

LL c, t, n, p, a[kMaxN], dp[kMaxN][kMaxN * kMaxN][kMaxN], sum[kMaxN];

LL qpow(LL x, LL y)
{
    LL ret = 1;
    while(y)
    {
        if(y & 1)
            (ret *= x) %= kMod;
        (x *= x) %= kMod; y >>= 1;
    }
    return ret;
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> p;
        memset(dp, 0, sizeof dp);
        for(LL i = 1; i <= n; i++)
            cin >> a[i], sum[i] = sum[i - 1] + a[i], dp[i][sum[i]][a[i]] = 1;
        dp[0][0][0] = 1;
        for(LL i = 0; i <= n; i++)
            for(LL j = 0; j <= n * n; j++)
                for(LL k = 0; k <= n; k++)
                    if(dp[i][j][k])
                        for(LL x = i + 1; x <= n; x++)
                            for(LL b = 0; b <= x; b++)
                                if(!(k == b || (x == i + 1 && b == x[a]) || ((b < i || b > x) && b != x[a]) || (b == 0 && x != i + 1)) && (x - i) * b + j <= n * n)
                                    (dp[x][(x - i) * b + j][b] += dp[i][j][k]) %= kMod;
        LL ret = 0;
        for(LL i = 0; i <= n * n; i++)
            for(LL j = 0; j <= n; j++)
                (ret += qpow(p, i) * dp[n][i][j] % kMod) %= kMod;
        cout << ret << "\n";
    }
    return 0;
}