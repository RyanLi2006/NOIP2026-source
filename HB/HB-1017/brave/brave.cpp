#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int n, q;
int x[500005], a[500005], ll[500005], rr[500005];

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        for (int i = 1; i <= n; i++) {
            ll[i] = i - 1;
            rr[i] = i + 1;
        }
        int b, y, r;
        cin >> b >> y >> r;
        int cur = lower_bound(x + 1, x + n + 1, y) - x;
        if (abs(x[cur] - y) > r) {
            cout << b << ' ';
            continue;
        }
        r -= abs(x[cur] - y);
        bool flag = 0; //0 right, 1 left
        int cnt = 0;
        if (b < a[cur]) {
            flag ^= 1;
            cnt++;
        } else {
            b += a[cur];
            ll[rr[cur]] = ll[cur];
            rr[ll[cur]] = rr[cur];
        }
        while (r) {
            if (cnt >= 2) break;
            int nxt = flag ? ll[cur] : rr[cur];
            if (nxt < 1 || nxt > n) break;
            if (abs(x[cur] - x[nxt]) > r) break;
            r -= abs(x[cur] - x[nxt]);
            cur = nxt;
            if (b < a[cur]) {
                flag ^= 1;
                cnt++;
            } else {
                b += a[cur];
                ll[rr[cur]] = ll[cur];
                rr[ll[cur]] = rr[cur];
                cnt = 0;
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
    for (int i = 0; i <= n + 1; i++) {
        ll[i] = rr[i] = 0;
        a[i] = x[i] = 0;
    }
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
/*

3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647
*/
