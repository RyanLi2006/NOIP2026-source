#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 9;
int T, n, q, cnt;
ll a[N], x[N];

void left(int& p, ll& b, ll& y, ll& r) {
    while (a[p] <= b) {
        if (p > n) return;
        r -= abs(x[p] - y);
        if (r < 0) return;
        b += a[p];
        if (r == 0) return;
        y = x[p];
        ++p;
    }
    return;
}

void right(int& q, ll& b, ll& y, ll& r) {
    while (a[q] <= b) {
        if (q <= 0) return;
        r -= abs(x[q] - y);
        if (r < 0) return;
        b += a[q];
        if (r == 0) return;
        y = x[q];
        --q;
    }
    return;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> T >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        while (q--) {
            ll b, y, r;
            cin >> b >> y >> r;
            if (y > x[n]) { cout << b << " "; continue; }
            int p = lower_bound(x + 1, x + n + 1, y) - x;
            int q = upper_bound(x + 1, x + n + 1, y - 1) - x - 1;
            r -= x[p] - y - 1;
            while (r > 0) {
                if (p > n || (a[p] > b && a[q] > b)) break;
                left(p, b, y, r);
                if (r <= 0 || (a[p] > b && a[q] > b) || p > n || q < 0) break;
                if (q <= 0) break;
                right(q, b, y, r);
                if (r <= 0 || (a[p] > b && a[q] > b)) break;
                r -= abs(x[p] - x[q]);
                y = a[p];
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
/*
* sins, pain, payback

i want to write the sentences of city blue here, unluckily, i forgot them. =(
*/
