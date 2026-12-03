#include <bits/stdc++.h>

using ll = long long;
#define f first
#define s second
const int inf = (1 << 30) - 1;
const ll INF = 1ll << 60;

const int N = 5e5 + 10;
int c, t, n, q, mi[N], vis[N];
ll a[N], x[N], s[N], sum[N], ans[N];
std::pair<ll, int> v[N];

void solve() {
    std::cin >> n >> q;
    for (int i = 1; i <= n; i++) std::cin >> a[i];
    for (int i = 1; i <= n; i++) std::cin >> x[i];
    for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
    for (int i = 2; i <= n; i++) sum[i] = sum[i - 1] + x[i] - x[i - 1];
    for (int i = 1; i <= n; i++) v[i] = {a[i] - s[i - 1], i};
    std::sort(v + 1, v + n + 1);
    mi[n + 1] = inf;
    for (int i = n; i >= 1; i--) mi[i] = std::min(mi[i + 1], v[i].s);
    for (int tc = 1; tc <= q; tc++) {
        ll b, y, r;
        std::cin >> b >> y >> r;
        if (c == 1 || c == 2 || c == 4 || c == 5 || c == 6) {
            bool fx = false;
            int pos = std::upper_bound(x + 1, x + n + 1, y) - x;
            if (pos == n + 1) {
                ans[tc] = b;
                continue;
            }
            r -= (a[pos] - y);
            while (r >= 0 && pos <= n && pos >= 1) {
                if (a[pos] <= b && vis[pos] != tc) b += a[pos], vis[pos] = tc;
                else fx ^= 1;
                if (!fx) pos++, r -= (x[pos] - x[pos - 1]);
                else pos--, r -= (x[pos + 1] - x[pos]);
            }
            ans[tc] = b;
        } else if (c == 15 || c == 16 || c == 17) {
            int pos = std::upper_bound(sum + 1, sum + n + 1, r - (x[1] - y)) - sum - 1;
            int pl = std::lower_bound(v + 1, v + n + 1, std::make_pair(b + 1, 0)) - v, pk = mi[pl] - 1;
            if (pl == n + 1) pk = n;
            ans[tc] = s[std::min(pos, pk)] + b;
        }
    }
    for (int i = 1; i <= q; i++) std::cout << ans[i] << " \n"[i == q];
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);
    std::cin >> c >> t;
    while (t--) solve();
    return 0;
}