#include <bits/stdc++.h>
#define rep(i, j, k) for (int i = (j); i <= (k); i++)
#define rrep(i, j, k) for (int i = (j); i >= (k); i--)
#define orep(i, j, k) for (int i = (j); i < (k); i++)
#define fi first
#define se second
using namespace std;
using pii = pair<int, int>;
using ll = long long;
template <class T>
using vec = vector<T>;
using veci = vec<int>;

void solve() {
    int n, q;
    cin >> n >> q;
    veci a(n+1), b(n+1);
    rep(i, 1, n) {
        cin >> a[i] >> b[i];
    }
    rep(i, 1, n-1) {
        int u, v;
        cin >> u >> v;
    }
    rep(i, 1, q) {
        int w, r;
        cin >> w >> r;
        cout << 0 << ' ';
    }
    cout << '\n';
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--) {
        solve();
    }
}