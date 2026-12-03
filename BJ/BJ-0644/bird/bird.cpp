#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 7, MOD = 1e9 + 7, M = 1e6;
int c, T;
int n, p, ans, a[MAXN];
bool vis[MAXN], exi[M + 5];
int fp(int a, int b)
{
    int ans = 1;
    while (b)
    {
        if (b & 1) ans = ans * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}
void dfs(int x)
{
    if (x == n + 1)
    {
        int temp = 0, s = 0;
        for (int i = 1; i <= n; i++) temp = temp * 10 + a[i], s += a[i];
        if (!exi[temp]) exi[temp] = 1, ans = (ans + fp(p, s)) % MOD;
    }
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            vis[i] = 1;
            dfs(x + 1);
            for (int j = 1; j <= i; j++)
                for (int k = i; k <= n; k++)
                {
                    int b[MAXN] = {};
                    for (int l = 1; l <= n; l++) b[l] = a[l];
                    for (int l = j; l <= k; l++) a[l] = i;
                    dfs(x + 1);
                    for (int l = 1; l <= n; l++) a[l] = b[l];
                }
            vis[i] = 0;
        }
    }
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    while (T--)
    {
        for (int i = 0; i <= M; i++) exi[i] = 0;
        ans = 0;
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i], vis[i] = 0;
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}