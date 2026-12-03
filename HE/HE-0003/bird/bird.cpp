#include <algorithm>
#include <iostream>
#include <cstring>
#include <vector>
#include <map>

using namespace std;

#define int long long

const int N = 5000 + 10, mod = 1e9 + 7;
using ull = unsigned long long;
const ull base = 131;

int dp[N][N], f[N], _dp[N], n, c, P, T, a[N], w[N];

map<ull, int> s;
int p[N], tmp;
bool v[N];

void dfs(int x)
{
    if (x == n + 1)
    {
        int res = 1;
        for (int i = 1; i <= n; i++)
        {
            if (!v[i]) continue;
            for (int j = i + 1; j <= n; j++)
            {
                if (!v[j]) continue;
                if (p[j] <= i && p[i] >= j && p[i] != p[j]) return ;
            }
        }
        for (int i = 1; i <= n; i++) res = res * w[p[i]] % mod;
        for (int i = 1; i <= n; i++)
        {
            if (!v[i]) continue;
            for (int j = i; j <= p[i]; j++)
            {
                if (!v[j]) return ;
            }
            for (int j = p[i]; j <= i; j++)
            {
                if (!v[j]) return ;
            }
        }
        ull has = 0;
        for (int i = 1; i <= n; i++) has = (has * base + p[i]);
        if (s.count(has)) return ;
        s[has] = 1;
        tmp = (tmp + res) % mod;
        return ;
    }
    for (int i = 1; i <= n; i++)
    {
        p[x] = i, v[x] = 1;
        dfs(x + 1);
    }
    v[x] = 0, p[x] = a[x];
    dfs(x + 1);
}

signed main()
{
    freopen("data.in", "r", stdin); freopen("data.out", "w", stdout);
    freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
    ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

    cin >> c >> T;
    while (T--)
    {
        cin >> n >> P, w[0] = 1, tmp = 0;
        for (int i = 1; i <= n; i++) w[i] = w[i - 1] * P % mod;
        for (int i = 1; i <= n; i++) cin >> a[i];
        dfs(1);
        cout << tmp << '\n';
        // dp[0][0] = _dp[0] = 1;
        // for (int i = 1; i <= n; i++)
        // {
        //     for (int j = 1; j <= n; j++)
        //     {
        //         for (int k = 0; k <= n; k++)
        //         {
        //             if (k >= i && j < i) continue;
        //             dp[i][max(j, k)] = (dp[i][max(j, k)] + w[j] * dp[i - 1][k]) % mod;
        //         }
        //     }
        //     _dp[i] = 0;
        //     for (int j = 1; j <= i; j++) _dp[i] = (_dp[i] + dp[i][j]) % mod;
        // }
        // f[0] = 1;
        // for (int i = 1; i <= n + 1; i++)
        // {
        //     f[i] = f[i - 1];
        //     for (int j = 0; j < i - 1; j++)
        //     {
        //         f[i] = (f[i] + f[j] * _dp[(i - 1) - (j + 1) + 1] % mod * w[j] % mod) % mod;
        //     }
        // }
        // int ans = f[n + 1];
        // cout << ans << '\n';
        // for (int i = 0; i <= n; i++) for (int j = 0; j <= n; j++) dp[i][j] = 0;
    }

    return 0;
}