#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define ins insert
#define _pair array<int, 2>
#define For(i, l, r) for (auto i = (l); i <= (r); ++i)
#define Rep(i, r, l) for (auto i = (r); i >= (l); --i)
int Log(ll x) { return __builtin_clzll(x) ^ 63; }
#define N 500050
int n, q, a[N], x[N];
ll p[N], s[N];
struct stable {
    ll t[20][N];
    void build() {
        For (j, 1, 19) For (i, 1, n - (1 << j) + 1) 
            t[j][i] = max(t[j - 1][i], t[j - 1][i + (1 << j - 1)]);
    }
    ll ask(int x, int y) {
        int k = Log(y - x + 1);
        return max(t[k][x], t[k][y - (1 << k) + 1]);
    }
} pre, suf;
void solve() {
    cin >> n >> q;
    For (i, 1, n) cin >> a[i];
    For (i, 1, n) cin >> x[i];
    For (i, 1, n) p[i] = p[i - 1] + a[i];
    s[n + 1] = 0; x[n + 1] = 2e9; x[0] = -2e9;
    Rep (i, n, 1) s[i] = s[i + 1] + a[i];
    For (i, 1, n) {
        pre.t[0][i] = a[i] - p[i - 1];
        suf.t[0][i] = a[i] - s[i + 1];
    }
    pre.build(); suf.build();
    while (q--) {
        ll att, pos, ti;
        cin >> att >> pos >> ti;
        auto Ljd = [&]() -> void {
            int L, R;
            L = lower_bound(x, x + n + 1, pos) - x;
            R = L - 1;
            while (1) {
                int res = R;
                for (int l = R + 1, r = n; l <= r; ) {
                    int mid = l + r >> 1;
                    if (ti >= abs(pos - x[mid]) && att - p[R] >= pre.ask(R + 1, mid)) {
                        res = mid, l = mid + 1;
                    }
                    else r = mid - 1;
                }
                att += p[res] - p[R];
                ti -= x[res + 1] - pos;
                pos = x[res + 1];
                R = res;
                if (res == n || ti <= 0) {
                    cout << att << ' '; return;
                }
                res = L; // ?
                for (int l = 1, r = L - 1; l <= r; ) {
                    int mid = l + r >> 1;
                    if (ti >= abs(pos - x[mid]) && att - s[L] >= suf.ask(mid, L - 1)) {
                        res = mid, r = mid - 1;
                    }
                    else l = mid + 1;
                }
                att += s[res] - s[L];
                ti -= pos - x[res - 1];
                pos = x[res - 1];
                L = res;
                if (res == 1 || ti <= 0) {
                    cout << att << ' '; return;
                }
                if (att < a[L - 1] && att < a[R + 1]) {
                    cout << att << ' '; return;
                }
            }
        };
        Ljd();
    }
    cout << '\n';
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c; cin >> c;
    int t; cin >> t;
    for (; t--; solve());
    return 0;
}