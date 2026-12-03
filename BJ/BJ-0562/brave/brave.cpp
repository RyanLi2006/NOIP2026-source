#include <bits/stdc++.h>
using namespace std;
using ll = long long;


const int N = 5e5 + 5;
int Case, T, n, q;
ll a[N], x[N], s[N];

int get (ll e, int x, int d) {
    if (d == 1)
        for (int i = x; i <= n; ++i)
            if (e < a[x]) return x - 1;
    else for (int i = x; i >= 1; --i)
        if (e < a[x]) return x + 1;
}

void solve () {
    ll mxa = 0;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i)
        cin >> a[i], s[i] = s[i - 1] + a[i], mxa = max(mxa, a[i]);
    for (int i = 1; i <= n; ++i) cin >> x[i];
    // cout << "x ";
    // for (int i = 1; i <= n; ++i) cout << x[i] << ' ';
    // cout << "\n\n";
    while (q--) {
        ll e, pos, tim;
        cin >> e >> pos >> tim;
        int l = lower_bound(x + 1, x + n + 1, pos) - x;
        int r = l - 1;
        while (tim >= 0) {
            int lstl = l, lstr = r;
            // cout << l << ' ' << r << '\n';
            bool flag = 0;
            for (int i = r + 1; i <= n; ++i) {
                int go = min(tim, x[i] - pos);
                tim -= go, pos += go;
                if (pos < x[i]) break ;
                if (a[i] > e) break ;
                // cout << "expand " << i << '\n';
                r = i, e += a[i];
                if (e >= mxa) {
                    int P = upper_bound(x + 1, x + n + 1, pos + tim) - x - 1;
                    e += s[P] - s[r];
                    flag = 1;
                    break ;
                }
            }
            if (r >= n || tim == 0 || flag) break ;
            for (int i = l - 1; i >= 1; --i) {
                int go = min(tim, pos - x[i]);
                tim -= go, pos -= go;
                if (pos > x[i]) break ;
                if (a[i] > e) break ;
                // cout << "expand " << i << '\n';
                l = i, e += a[i];
                if (e >= mxa) {
                    int P = lower_bound(x + 1, x + n + 1, pos - tim) - x;
                    e += s[i - 1] - s[P - 1];
                    flag = 1;
                    break ;
                }
            }
            if (l <= 1 || tim == 0 || flag) break ;
            if (l == lstl && r == lstr) break ;
        }
        cout << e << ' ';
    }
    cout << '\n';
}

int main () {
    ios::sync_with_stdio(false);
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    cin >> Case >> T;
    while (T--) solve();
    return 0;
}
