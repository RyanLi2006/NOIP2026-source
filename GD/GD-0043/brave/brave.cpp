#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;
const int N = 1e6 + 10;
int T, n, q, a[N], b[N], sa[N], lsh[N], nl, nxt[N], pre[N];
namespace BIT {
#define lb(x) ((x) & -(x))
    int c[N];
    void clearbit(int v) {
        for (int i = 1; i <= nl; i++)
            c[i] = v;
    }
    void update(int x, int v) {
        for (; x; x -= lb(x))
            c[x] = v;
    }
    int querymn(int x) {
        int ret = 1e18;
        for (; x <= nl; x += lb(x))
            ret = min(ret, c[x]);
        return ret;
    }
    int querymx(int x) {
        int ret = -1e18;
        for (; x <= nl; x += lb(x))
            ret = max(ret, c[x]);
        return ret;
    }
}
using namespace BIT;
void fr(int& atk, int& p, int& t) {
    int fi = lower_bound(b + 1, b + n + 1, p) - b;
    if (fi == n + 1) {
        t = 0;
        return;
    }
    if (p + t < b[fi]) {
        t = 0;
        return;
    }
    if (atk < a[fi]) {
        t -= b[fi] - p;
        p = b[fi];
        return;
    }
    while (1) {
        if (nxt[fi] == n + 1 or p + t < b[nxt[fi]]) {
            int ed = upper_bound(b + 1, b + n + 1, p + t) - b - 1;
            atk += sa[ed] - sa[fi - 1];
            t = 0;
            return;
        }
        atk += sa[nxt[fi] - 1] - sa[fi - 1];
        t -= b[nxt[fi]] - p;
        p = b[nxt[fi]];
        if (atk < a[nxt[fi]])
            return;
        fi = nxt[fi];
    }
}
void fl(int& atk, int& p, int& t) {
    int fi = upper_bound(b + 1, b + n + 1, p) - b - 1;
    if (b[fi] + t < p) {
        t = 0;
        return;
    }
    if (atk < a[fi]) {
        t -= p - b[fi];
        p = b[fi];
        return;
    }
    while (1) {
        if (pre[fi] == 0 or b[pre[fi]] + t < p) {
            int ed = lower_bound(b + 1, b + n + 1, p - t) - b;
            atk += sa[fi] - sa[ed - 1];
            t = 0;
            return;
        }
        atk += sa[fi] - sa[pre[fi]];
        t -= p - b[pre[fi]];
        p = b[pre[fi]];
        if (atk < a[pre[fi]])
            return;
        fi = pre[fi];
    }
}
void clear() {
    for (int i = 0; i <= max(n, nl) + 1; i++)
        sa[i] = lsh[i] = 0;
    nl = 0;
}
void solve() {
    clear();
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sa[i] = sa[i - 1] + a[i];
        lsh[++nl] = a[i];
        lsh[++nl] = 2 * a[i];
    }
    for (int i = 1; i <= n; i++)
        cin >> b[i];
    sa[n + 1] = sa[n];
    sort(lsh + 1, lsh + nl + 1);
    nl = unique(lsh + 1, lsh + nl + 1) - lsh - 1;
    clearbit(n + 1);
    for (int i = n; i; i--) {
        int upd = lower_bound(lsh + 1, lsh + nl + 1, a[i]) - lsh;
        int qry = lower_bound(lsh + 1, lsh + nl + 1, 2 * a[i]) - lsh;
        nxt[i] = querymn(qry);
        update(upd, i);
        // cout << nxt[i] << " ";
    }
    clearbit(0);
    for (int i = 1; i <= n; i++) {
        int upd = lower_bound(lsh + 1, lsh + nl + 1, a[i]) - lsh;
        int qry = lower_bound(lsh + 1, lsh + nl + 1, 2 * a[i]) - lsh;
        pre[i] = querymx(qry);
        update(upd, i);
        // cout << pre[i] << "\n";
    }
    for (int i = 1, atk, p, t; i <= q; i++) {
        cin >> atk >> p >> t;
        int opt = 1, aatk = atk, L = p, R = p;
        while (t > 0) {
            if (opt) {
                if (R > p) {
                    t -= R - p;
                    if (t < 0)
                        break;
                }
                p = R;
                fr(atk, p, t);
                R = p;
                // cout << atk << " " << p << " " << t << " r\n";
            } else {
                if (L < p) {
                    t -= p - L;
                    if (t < 0)
                        break;
                }
                p = L;
                fl(atk, p, t);
                L = p;
                // cout << atk << " " << p << " " << t << " l\n";
            }
            opt ^= 1;
            if (opt == 1) {
                if (aatk == atk)
                    break;
                aatk = atk;
            }
        }
        cout << atk;
        if (i != q)
            cout << " ";
    }
    cout << "\n";
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    IOS;
    cin >> T >> T;
    while (T--)
        solve();
    return 0;
}