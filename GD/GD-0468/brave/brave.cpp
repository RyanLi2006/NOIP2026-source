#include <bits/stdc++.h>
#define fi first
#define se second
#define vt vector
#define int long long
#define INF 1000000000000LL
#define pii pair <int, int>
#define len(x) (int)(x.size())
#define rep(i, s, t) for (int i = (s); i <= (t); i += 1)
using namespace std;
int c;
void solve() {
    int n, q;
    cin >> n >> q;
    vt <int> a(n + 1), x(n + 1);
    rep(i, 1, n)
        cin >> a[i];
    rep(i, 1, n)
        cin >> x[i];
    if (15 <= c && c <= 17) {
        vt <int> suma(n + 1, 0);
        rep(i, 1, n)
            suma[i] = suma[i - 1] + a[i];
        vt <pii> ansb;
        int nowb = 0, nowsum = 0;
        rep(i, 1, n) {
            if (nowsum < a[i]) {
                ansb.push_back({nowb, nowsum});
                nowb = a[i] - nowsum;
            }
            nowsum += a[i];
        }
        ansb.push_back({nowb, nowsum});
        while (q --) {
            int b, y, r;
            cin >> b >> y >> r;
            int lx = 1, rx = n, midx = (lx + rx) >> 1, Rx = 0;
            while (lx <= rx) {
                if (x[midx] - y <= r) {
                    Rx = midx;
                    lx = midx + 1;
                } else
                    rx = midx - 1;
                midx = (lx + rx) >> 1;
            }
            cout << b + min(prev(upper_bound(ansb.begin(), ansb.end(), pii{b, INF})) -> se, suma[Rx]) << " ";
        }
        cout << "\n";
        return ;
    }
    list <pii> l;
    rep(i, 1, n)
        l.push_back({a[i], x[i]});
    while (q --) {
        int b, y, r;
        cin >> b >> y >> r;
        bool dir = 1;
        list <pii> tmp = l;
        auto nxt = tmp.begin();
        for (; nxt != tmp.end() && nxt -> se < y; nxt ++);
        if (nxt == tmp.end()) {
            cout << b << " ";
            continue;
        }
        r -= abs(nxt -> se - y);
        int change = 0;
        while (1) {
            if (r < 0)
                break;
            if (b >= nxt -> fi) {
                b += nxt -> fi;
                change = 0;
                if (dir) {
                    if (nxt != prev(tmp.end())) {
                        nxt ++;
                        r -= abs(nxt -> se - prev(nxt) -> se);
                        tmp.erase(prev(nxt));
                    } else
                        break;
                } else {
                    if (nxt != tmp.begin()) {
                        nxt --;
                        r -= abs(nxt -> se - next(nxt) -> se);
                        tmp.erase(next(nxt));
                    } else
                        break;
                }
            } else {
                dir ^= 1;
                change += 1;
                if (change >= 2)
                    break;
                if (dir) {
                    if (nxt != prev(tmp.end())) {
                        nxt ++;
                        r -= abs(nxt -> se - prev(nxt) -> se);
                    } else
                        break;
                } else {
                    if (nxt != tmp.begin()) {
                        nxt --;
                        r -= abs(nxt -> se - next(nxt) -> se);
                    } else
                        break;
                }
            }
        }
        cout << b << " ";
    }
    cout << "\n";
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> c >> t;
    while (t --)
        solve();
    return 0;
}