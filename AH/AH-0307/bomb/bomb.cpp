#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define ins insert
#define _pair array<int, 2>
#define For(i, l, r) for (auto i = (l); i <= (r); ++i)
#define Rep(i, r, l) for (auto i = (r); i >= (l); --i)
int Log(ll x) { return __builtin_clzll(x) ^ 63; }
#define N 500050
int n, q, a[N], b[N];
void solve() {
    cin >> n >> q;
    For (i, 1, n) {
        cin >> a[i] >> b[i];
        a[i] = min(a[i], b[i]);
    }
    For (i, 2, n) {
        int u, v; cin >> u >> v;
    }
    sort(a + 1, a + n + 1, greater<int>());
    while (q--) {
        int w, r; cin >> w >> r;
        if (w + r >= 2 * n - 1 && w >= n - 1) cout << 0 << ' ';
        else cout << a[w / 2 + r] << ' ';
    }
    cout << '\n';
}
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c; cin >> c;
    int t; cin >> t;
    while (t--) solve();
    return 0;
}
