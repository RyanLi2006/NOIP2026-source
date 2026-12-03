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
constexpr int mod = 1e9 + 7;

void solve() {
    int n; ll p;
    cin >> n >> p;
    set<veci> st;
    queue<veci> Q;
    veci a(n+1);
    rep(i, 1, n) {
        cin >> a[i];
    }
    st.insert(a), Q.push(a);
    while (!Q.empty()) {
        veci b = Q.front(); Q.pop();
        rep(l, 1, n) rep(r, l, n) rep(k, l, r) {
            veci c = b;
            rep(i, l, r) c[i] = k;
            if (!st.count(c)) {
                st.insert(c), Q.push(c);
            }
        }
    }
    ll ans = 0;
    for (const veci &b : st) {
        ll t = 1;
        int s = 0;
        rep(i, 1, n) s += b[i];
        rep(i, 1, s) t = t * p % mod;
        ans = (ans + t) % mod;
    }
    cout << '\n';
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
}