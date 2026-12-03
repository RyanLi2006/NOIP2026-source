#include <bits/stdc++.h>
#define Abs(x) max((x), -(x))
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int n, q, nx[N][2];
bool v[N];
ll a[N], x[N], r;
ll dfs(int p, int d, ll t, ll b) {
    if (t > r || p < 1 || p > n) return b;
    if (b >= a[p]) {
        b += a[p];
        nx[nx[p][0]][1] = nx[p][1];
        nx[nx[p][1]][0] = nx[p][0];
    } else {
        d ^= 1;
        if (v[p] == 1) return b;
        else v[p] = 1;
    }
    return dfs(nx[p][d], d, t + Abs(x[nx[p][d]] - x[p]), b);
}
void solve(int c) {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    for (int i = 1; i <= n; ++i) cin >> x[i];
    while (q--) {
        for (int i = 1; i <= n; ++i) v[i] = 0, nx[i][0] = i - 1, nx[i - 1][1] = i;
        nx[1][0] = 0, nx[n][1] = n + 1;
        ll b, y; cin >> b >> y >> r;
        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        cout << dfs(p, 1, Abs(y - x[p]), b) << ' ';
    }
    cout << '\n';
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--) solve(c);
    return 0;
}
// 9:48 36
// O(t * q * n)
