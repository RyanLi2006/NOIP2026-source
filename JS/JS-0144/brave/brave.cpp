#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 5e5 + 5;
int c, t;
int n, q;
ll a[MAXN], x[MAXN], s[MAXN];
int pre[MAXN], nxt[MAXN];

void query() {
    ll b, y, r;
    cin >> b >> y >> r;
    bool flag = (c >= 10 && c <= 12);
    for (int i = 1; i <= n; i++) {
        pre[i] = i - 1;
        nxt[i] = i + 1;
    }
    int pos = upper_bound(x + 1, x + n + 2, y) - x;
 //   cout << pos << '\n';
    if (pos > n || x[pos] - y > r) {
//        cout << 'y';
        cout << b << ' ';
        return ;
    }
    r -= (x[pos] - y);
    int d = (b >= a[pos]);
    int lz = 0, rz = 0;
    if (d) {
        b += a[pos];
     //   cout << a[pos] << ' ';
        pre[nxt[pos]] = pre[pos];
        nxt[pre[pos]] = nxt[pos];
    }
    else rz = 1;
    while (true) {
 //       cout << t << ' ' << q << endl;
        if (d == 1) {
            if (nxt[pos] == n + 1) break;
            if (x[nxt[pos]] - x[pos] <= r) {
                r -= x[nxt[pos]] - x[pos];
                pos = nxt[pos];
                if (b < a[pos]) {
                    rz = 1;
                    d ^= 1;
                }
                else {
 //                   cout << a[nxt[pos]] << ' ' << pre[pos] << ' ' << nxt[pos] << '\n';
                    pre[nxt[pos]] = pre[pos];
                    nxt[pre[pos]] = nxt[pos];
                    lz = rz = 0;
                    b += a[pos];
                    if (flag && b >= 30) {
                        int idx = upper_bound(x + 1, x + n + 2, x[pos] + r) - 1 - x;
                        b += s[idx] - s[pos];
                        cout << b << ' ';
                        return ;
                    }
                }
            }
            else {
                break;
            }
        }
        else {
            if (pre[pos] == 0) break;
            if (x[pos] - x[pre[pos]] <= r) {
                r -= x[pos] - x[pre[pos]];
                pos = pre[pos];
                if (b < a[pos]) {
                    lz = 1;
                    d ^= 1;
                }
                else {
//                    cout << a[pre[pos]] << ' ' << pre[pos] << ' ' << nxt[pos] << '\n';
                    pre[nxt[pos]] = pre[pos];
                    nxt[pre[pos]] = nxt[pos];
                    lz = rz = 0;
                    b += a[pos];
                    if (flag && b >= 30) {
                        int idx = lower_bound(x + 1, x + n + 1, x[pos] - r) - x;
                        b += s[pos - 1] - s[idx - 1];
                        cout << b << ' ';
                        return ;
                    }
                }
            }
            else {
                break;
            }
        }
        if (lz && rz) break;
    }
    cout << b << ' ';
}

void query2() {
    ll b, y, r;
    cin >> b >> y >> r;
    for (int i = 1; i <= n; i++) {
        if (x[i] - y > r) break;
        if (a[i] > b) break;
        b += a[i];
        r -= x[i] - y;
        y = x[i];
    }
    cout << b << ' ';
}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    x[n + 1] = x[n] + 1, x[0] = x[1] - 1;
    while (q--) {
        query();
    }
    cout << '\n';
}

void solve2() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        query2();
    }
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    if (15 <= c <= 17) {
        while (t--) solve2();
    }
    else while (t--) solve();
    return 0;
}

/*
1 1
6 6
30 8 30 30 1 1
-6 -4 -2 0 2 4
21 -3 2
21 -3 3
21 -3 4
20 -3 1000
21 -3 1000
22 -3 1000

*/
