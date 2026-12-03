// brave
#include <iostream>
#include <algorithm>
using namespace std;

const int N = 5e5 + 1023;
int c, t, n, m, x[N];
long long a[N];

void game(long long &b, int l, int r, int k, int v) {
    if (k < 0) return;
    int now = (v == 1 ? r : l);
    int nx = (v == 1 ? r + 1 : l - 1);
    if (nx < 1 || nx > n) return;
    if (a[l - 1] > b && a[r + 1] > b) return;
    k -= abs(x[nx] - x[now]);
    if (k < 0) return;
    if (a[nx] > b) {
        k -= max(abs(x[l] - x[nx]), abs(x[r] - x[nx]));
        game(b, l, r, k, v * -1);
    } else {
        b += a[nx];
        game(b, min(l, nx), max(r, nx), k, v);
    }
}

void solve_bf() {
    for (int y, k; m--;) {
        long long b;
        cin >> b >> y >> k;
        if (y > x[n]) {
            cout << b << ' ';
            continue;
        }
        int st = lower_bound(x + 1, x + n + 1, y) - x, stv = 1;
        k -= x[st] - y;
        if (k < 0) {
            cout << b << ' ';
            continue;
        }
        if (b >= a[st]) b += a[st];
        else if (b >= a[st - 1] && k >= x[st] - x[st - 1]) {
            stv = -1;
            k -= x[st] - x[st - 1];
            b += a[st - 1];
            st = st - 1;
        } else {
            cout << b << ' ';
            continue;
        }
        game(b, st, st, k, stv);
        cout << b << ' ';
    }
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i) cin >> a[i];
        for (int i = 1; i <= n; ++i) cin >> x[i];
        solve_bf();
    }
    return 0;
}
