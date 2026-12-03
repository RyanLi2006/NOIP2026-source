#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ll c, t; cin >> c >> t;
    while (t--) {
        ll n, q; cin >> n >> q;
        ll a[n + 10], x[n + 10];
        x[0] = -1e9 - 10; x[n + 1] = 1e9 + 10;
        for (int i = 1 ; i <= n ; i++) cin >> a[i];
        for (int i = 1 ; i <= n ; i++) cin >> x[i];
        while (q--) {
            ll b, y, r; cin >> b >> y >> r;
            ll lt = 0, rt = n + 1;
            for (int i = 1 ; i <= n ; i++) {
                if (x[i] > y) {
                    rt = i;
                    break;
                }
            }
            lt = rt - 1;
            bool dir = 1;
            while (1) {
                if (dir && (rt == n + 1 || x[rt] - y > r)) break;
                if (!dir && (lt == 0 || y - x[lt] > r)) break;
                if (a[rt] > b && a[lt] > b) break;
                if (dir) {
                    r -= x[rt] - y;
                    y = x[rt];
                    if (b >= a[rt]) {
                        b += a[rt];
                        rt++;
                    } else {
                        dir = 0;
                    }
                } else {
                    r -= y - x[lt];
                    y = x[lt];
                    if (b >= a[lt]) {
                        b += a[lt];
                        lt--;
                    } else {
                        dir = 1;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << endl;
    }
    return 0;
}