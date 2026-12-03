#include <bits/stdc++.h>
using namespace std;
#define int ll
using ll = long long;
#define Fr(i, s, t) for (int i(s); i <= (t); ++i)
#define Bk(i, t, s) for (int i(t); i >= (s); --i)
const int N = 1e5 + 10, MD = 1e9 + 7;
int n, p, a[N], ans, b[N], ban[N];
inline int qpow(int x, int y) {
    int ans = 1;
    while (y) {
        if (y & 1) ans = ans * x % MD;
        x = x * x % MD, y >>= 1;
    }
    return ans;
}
void dfs(int d) {
    if (d == n + 1) {
        vector<tuple<int, int, int> > nd;
        Fr(i, 1, n) {
            int j = b[i];
            ban[i] = b[i] == 0;
            if (b[i]) nd.emplace_back(min(i, j), max(j, i), j);
            else if (a[i]) return;
        }
        int fg = 1;
        Fr(i, 1, n) fg &= b[i] == a[i];
        if (fg) goto nxt;
        for (auto [l, r, p] : nd) for (auto [s, t, q] : nd) {
            if (p == q) continue;
            if (r == t && (r == p || t == q) || l == s && (l == p || s == q)) return;
        }
        for (auto [l, r, p] : nd) {
            Fr(i, l, r) if (ban[i]) return;
        }
        nxt:;
        int res = 0;
        Fr(i, 1, n) cerr << b[i] << ' '; cerr << endl;
        Fr(i, 1, n) res += b[i];
        ans = (ans + qpow(p, res)) % MD;
        return;
    }
    Fr(i, 0, n) b[d] = i, dfs(d + 1);
}
void Main() {
    cin >> n >> p, ans = 0;
    Fr(i, 1, n) cin >> a[i];
    dfs(1);
    cout << ans << '\n';
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    while (t--) Main();
}
