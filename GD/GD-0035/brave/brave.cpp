#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
const int MAXN = 5e5 + 5, LOGN = 19;

template<typename T> void chkMin(T &x, T y) { x = y < x ? y : x; }
template<typename T> void chkMax(T &x, T y) { x = y > x ? y : x; }
constexpr int lg2(int x) { return 31 ^ __builtin_clz(x); }

int tid, tc, n, q, a[MAXN], x[MAXN];
ll pre[MAXN], suf[MAXN];

struct ST {
    ll f[LOGN][MAXN], g[LOGN][MAXN];

    void init() {
        for (int i = 1; i <= n; ++i) {
            f[0][i] = a[i] + pre[i];
            g[0][i] = a[i] + suf[i];
        }
        for (int i = 1; (1 << i) <= n; ++i) {
            for (int j = 1; j <= n - (1 << i) + 1; ++j) {
                f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
                g[i][j] = max(g[i - 1][j], g[i - 1][j + (1 << i - 1)]);
            }
        }
    }
} st;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> tid >> tc;
    int tot = 0;
    while (tc--) {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) cin >> a[i];
        for (int i = 1; i <= n; ++i) cin >> x[i];

        pre[0] = suf[n + 1] = 0;
        for (int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i];
        for (int i = n; i; --i) suf[i] = suf[i + 1] + a[i];

        int logn = lg2(n);
        st.init();

        while (q--) {
            int b, y;
            ll r;
            cin >> b >> y >> r;

            auto queryR = [&](int p, int R, ll b) {
                int s = p + 1;
                for (int k = logn; k >= 0; --k) {
                    if (p + (1 << k) <= R && b + suf[s] >= st.g[k][p + 1]) {
                        p += 1 << k;
                    }
                }
                return p + 1;
            };

            auto queryL = [&](int p, int L, ll b) {
                int s = p - 1;
                for (int k = logn; k >= 0; --k) {
                    if (p - (1 << k) >= L && b + pre[s] >= st.f[k][p - (1 << k)]) {
                        p -= 1 << k;
                    }
                }
                return p - 1;
            };

            int sr = upper_bound(x + 1, x + n + 1, y) - x, sl = sr - 1;
            ll ans = b;
            int dir = 1, pos = y, cnt = 0;
            while (cnt != 2) {
                if (dir) {
                    int R = lower_bound(x + 1, x + n + 1, pos + r + 1) - x;
                    int nr = queryR(sr - 1, R - 1, ans);
                    if (sr == nr) ++cnt;
                    else cnt = 0;
                    ans += suf[sr] - suf[nr];
                    r -= x[nr] - pos;
                    if (r <= 0 || nr == n + 1) break;
                    pos = x[nr];
                    sr = nr;
                } else {
                    int L = upper_bound(x + 1, x + n + 1, pos - r - 1) - x - 1;
                    int nl = queryL(sl + 1, L + 1, ans);
                    if (sl == nl) ++cnt;
                    else cnt = 0;
                    ans += pre[sl] - pre[nl];
                    r -= pos - x[nl];
                    if (r <= 0 || !nl) break;
                    pos = x[nl];
                    sl = nl;
                }
                dir ^= 1;
            }

            cout << ans << ' ';
        }
        cout << '\n';
    }

    return 0;
}