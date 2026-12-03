#include <bits/stdc++.h>
#define For(i, j, k) for (long long i = j; i <= k; i ++)
#define Fro(i, k, j) for (long long i = k; i >= j; i --)
#define File(s) freopen(s".in", "r", stdin), freopen(s".out", "w", stdout)
const long long mod = 1e9 + 7, N = 1e5 + 5, MAXN = 1e18;
using namespace std;
long long a, b;
long long num[N], cur;
void solve()
{
    cur = 0;
    cin >> a >> b;
    if (a > b) swap(a, b);
    if (a == b) return cout << a << "\n", void();
    long long d = b - a;
    for (long long i = 1; i * i <= d; i ++) if (d % i == 0) 
    {
        if (i * i == d) num[++ cur] = i;
        else num[++ cur] = i, num[++ cur] = d / i;
    }
    long long ans = MAXN;
    For (i, 1, cur)
    {
        long long q = (a + num[i] - 1) / num[i], x = q * num[i] - a;
        ans = min(ans, (a + x) * (b + x) / num[i]);
    }
    cout << ans << "\n";
}
signed main()
{
    File("chord");
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long c, t; cin >> c >> t;
    while (t --) solve();
    return 0;
}