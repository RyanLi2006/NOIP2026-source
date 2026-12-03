#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e5 + 10;
const int inf = 0x3f3f3f3f3f3f3f3f;
int c, t, n, q, a[maxn], pos[maxn];
namespace force {
    inline void work(int b, int y, int s, int l, int r) {
        bool dir = 1;
        // cout << l << " " << r << ": " << pos[l] << " " << pos[r] << "??\n";
        
        if (r == n + 1) {
            cout << b << " ";
            return;
        }
        while (s >= 0) {
            if ((dir == 1 && r == n + 1) || (dir == 0 && l == 0) || (l == 0 && y == n + 1) || (a[r] > b && a[l] > b)) {
                cout << b << " ";
                return;
            }
            if (dir == 1) {
                int rr = r;
                for (; rr <= n + 1; rr++) {
                    if (s < pos[rr] - y) {
                        cout << b << " ";
                        return;
                    }
                    s -= abs(pos[rr] - y);
                    y = pos[rr];
                    if (b >= a[rr] && s >= 0) {
                        b += a[rr];
                        s -= abs(pos[rr] - y);
                        y = pos[rr];
                        // cout << rr << " ->? ";
                    } else break;
                }
                r = rr;
                if (r == n + 1 || s <= 0) {
                    cout << b << " ";
                    return;
                }
                dir ^= 1;
            } else {
                int ll = l;
                for (; ll >= 0; ll--) {
                    if (s < y - pos[ll]) {
                        cout << b << " ";
                        return;
                    }
                    s -= abs(y - pos[ll]);
                    y = pos[ll];
                    if (b >= a[ll] && s >= 0) {
                        b += a[ll];
                        s -= abs(y - pos[ll]);
                        y = pos[ll];
                        // cout << ll << " ->= ";
                    } else break;
                }
                l = ll;
                if (l == 0 || s <= 0) {
                    cout << b << " ";
                    return;
                }
                dir ^= 1;
            }
        }
        cout << y << " ";
        
    }
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> pos[i];
        a[0] = a[n + 1] = inf;
        pos[0] = -inf, pos[n + 1] = inf;
        while (q--) {
            int b, y, s; cin >> b >> y >> s;
            int xx = lower_bound(pos + 1, pos + n + 1, y) - pos - 1;
            force::work(b, y, s, xx, xx + 1);
        }
        cout << "\n";
    }
    return 0;
}

/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/