#include <bits/stdc++.h>
#define N 500005
#define inf 0x3f3f3f3f
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
using namespace std;
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
template<typename T1, typename T2> inline bool ckmax(T1 &x, T2 y) {return x < y && (x = y, true);}
template<typename T1, typename T2> inline bool ckmin(T1 &x, T2 y) {return y < x && (x = y, true);}
int T, n, q, lg[N], a[N], p[N]; ll sum[N], mx[19][N], mx2[19][N];
inline ll calc()
{
    ll x, d; int y; cin >> x >> y >> d;
    int r = lower_bound(p + 1, p + n + 1, y) - p, l = r - 1, t;
    if (r > n) return x;
    t = r;
    for (int i = lg[n - r + 1]; i != -1; -- i)
        if (t + (1 << i) - 1 <= n && mx[i][t] <= x - sum[r - 1]) t += 1 << i;
    if (t > n)
        if (d >= p[n] - y) return x + sum[n] - sum[r - 1];
        else return x + sum[upper_bound(p + r, p + n + 1, y + d) - p - 1] - sum[r - 1];
    if (p[t] - y > d) return x + sum[upper_bound(p + r, p + t, y + d) - p - 1] - sum[r - 1];
    d -= p[t] - y, y = p[t], x += sum[t - 1] - sum[r - 1], r = t;
    while (true)
    {
        if (!l || x < a[l] || y - p[l] > d) return x; t = l;
        ll tmp = x + sum[l];
        for (int i = lg[l]; i != -1; -- i)
            if (t >= 1 << i && mx2[i][t] <= tmp) t -= 1 << i;
        if (!t)
            if (d >= y - p[1]) return x + sum[l];
            else return x + sum[l] - sum[lower_bound(p + 1, p + l + 1, y - d) - p - 1];
        if (y - p[t] > d) return x + sum[l] - sum[lower_bound(p + t + 1, p + r + 1, y - d) - p - 1];
        d -= y - p[t], y = p[t], x += sum[l] - sum[t], l = t;
        if (r > n || x < a[r] || p[r] - y > d) return x; t = r;
        tmp = x - sum[r - 1];
        for (int i = lg[n - r + 1]; i != -1; -- i)
            if (t + (1 << i) - 1 <= n && mx[i][t] <= tmp) t += 1 << i;
        if (t > n)
            if (d >= p[n] - y) return x + sum[n] - sum[r - 1];
            else return x + sum[upper_bound(p + r, p + n + 1, y + d) - p - 1] - sum[r - 1];
        if (p[t] - y > d) return x + sum[upper_bound(p + r, p + t, y + d) - p - 1] - sum[r - 1];
        d -= p[t] - y, y = p[t], x += sum[t - 1] - sum[r - 1], r = t;
    }
    return x;
}
inline void solve()
{
    cin >> n >> q;
    for (int i = 1; i <= n; ++ i) cin >> a[i], sum[i] = sum[i - 1] + a[i], mx[0][i] = a[i] - sum[i - 1], mx2[0][i] = a[i] + sum[i];
    for (int i = 1; i <= n; ++ i) cin >> p[i];
    for (int j = 1, i; j <= lg[n]; ++ j)
        for (i = 1; i + (1 << j) - 1 <= n; ++ i)
            mx[j][i] = max(mx[j - 1][i], mx[j - 1][i + (1 << j - 1)]);
    for (int j = 1, i; j <= lg[n]; ++ j)
        for (i = 1 << j; i <= n; ++ i)
            mx2[j][i] = max(mx2[j - 1][i], mx2[j - 1][i - (1 << j - 1)]);
    for (; q --; cout << calc() << ' '); cout << '\n';
}
signed main()
{
    file(brave);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    p[0] = -inf;
    for (int i = 2; i <= 500000; ++ i) lg[i] = lg[i >> 1] + 1;
    for (cin >> T >> T; T --; solve());
    return 0;
}