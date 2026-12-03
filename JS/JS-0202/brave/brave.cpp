#include <bits/stdc++.h>
const int N = 5e5 + 5;
#define ll long long
using namespace std;
ll b, y, r, mn, lll, rrr;
ll a[N], s[N], p[N], x[N], lim[N], limm[2][N];
int n;
void slvc()
{
    auto it = upper_bound(x, x + 1 + n, y + r) - x - 1;
    it = min(it, upper_bound(lim, lim + 1 + n, b) - lim - 1);
    ll res = b + s[it];
    cout << res << " "; return;
}
long upb(int l, int r, ll tar)
{
    long res = 0;
    while (l <= r)
    {
        int mid = l + r >> 1;
        if (limm[1][mid] > tar) res = mid, l = mid+ 1;
        else r = mid - 1;
    }
    return res;
}
void slv1()
{
    int dir = 0; while (true)
    {
        if (dir == 0)
        {
            auto las = upper_bound(x, x + 1 + n, y) - x;
            auto it = upper_bound(x, x + 1 + n, y + r) - x;
            it = min(it, upper_bound(limm[0] + las, limm[0] + 1 + n, b) - limm[0]);
            b += s[it - 1] - s[las - 1];
            if (lll == 1e18) lll = las, rrr = it - 1;
            else b -= (s[min((long)rrr, it - 1)] - s[lll - 1]);
            rrr = it - 1;
            r -= (x[it] - y); y = x[it];
            if (r <= 0 || it == n + 1) break; dir ^= 1;
        } else {
            auto las = lower_bound(x, x + 1 + n, y) - x - 1;
            auto it = lower_bound(x, x + 1 + n, y - r) - x - 1;
            it = max(it, upb(0, las, b));
            b += p[it + 1] - p[las + 1];
            b -= (p[max((long)lll, it + 1)] - p[rrr + 1]);
            lll = it + 1;
            r -= (y - x[it]); y = x[it];
            if (r <= 0 || it == 0) break; dir ^= 1;
        }
    }
    cout << b << " "; return;
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int C, T; cin >> C >> T;
    while (T--)
    {
        int Q; cin >> n >> Q;
        for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
        for (int i = n; i >= 1; i--) p[i] = p[i + 1] + a[i];
        for (int i = 1; i <= n; i++) cin >> x[i]; x[0] = -1e18, x[n + 1] = 1e18;
        for (int i = 1; i <= n; i++) {
            lim[i] = max(lim[i - 1], a[i] - s[i - 1]);
        }
        while (Q--)
        {
            cin >> b >> y >> r;
            if (y < x[1]) {slvc(); continue;}
            memset(limm, 0, sizeof(limm)); mn = 0; lll = 1e18; rrr = -1;
            int it = upper_bound(x + 1, x + 1 + n, y) - x;
            for (int i = it; i <= n; i++)
            {
                limm[0][i] = max(limm[0][i - 1], a[i] - (s[i - 1] - s[it - 1]));
            }
            for (int i = it - 1; i >= 1; i--)
            {
                limm[1][i] = max(limm[1][i + 1], a[i] - (p[i + 1] - p[it]));
            }
            slv1();
        }
        cout << "\n";
        for (int i = 1; i <= n; i++) s[i] = p[i] = lim[i] = 0; x[n + 1] = 0;
    }
    return 0;
}
