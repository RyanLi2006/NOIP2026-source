#include <bits/stdc++.h>
#define rep(i, a, b) for(int i = a; i <= b; ++i)
#define rep_(i, a, b) for(int i = a; i >= b; --i)
#define  m_p make_pair()
#define pb push_back()
#define ll long long
#define int long long
using namespace std;
const int N = 2e5 + 5;
int n, q, a[N], b[N], mx[N][20], u, v, w, r;
vector<int> e[N];
void solve() {
    cin >> n >> q;
    rep(i, 1, n) {
        cin >> a[i] >> b[i];
    }
    rep(i, 1, n - 1) {
        cin >> u >> v;
    }
    sort(b + 1, b + n + 1, greater<>());
    while(q--) {
        cin >> w >> r;
        cout << b[w + 1] << '\n';
    }
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--) {
        solve();
    }
    return 0;
}

