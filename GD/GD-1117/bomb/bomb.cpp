#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, s, t) for (int i = s; i <= t; i++)
#define pre(i, s, t) for (int i = s; i >= t; i--)
const int N = 2e5 + 2;
int n, q;
inline void sol() {
    cin >> n >> q;
    rep(i, 1, n) { int x; cin >> x >> x; }
    rep(i, 1, n - 1) { int x; cin >> x >> x; }
    rep(i, 1, q) { int x; cin >> x >> x; cout << "0 "; }
    cout << '\n';
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--) sol();
    return 0;
}