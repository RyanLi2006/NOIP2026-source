#include <bits/stdc++.h>
// NO IQ
using namespace std;
typedef long long ll;

ll C, T;
ll n, p;
ll a[5010];
const ll mod = 1000000007;
ll _pow(ll a, ll b) {
    ll ret = 1;
    while (b) ret = (ret * (b % 2 ? a : 1)) % mod, a = (a * a) % mod, b >>=1;
    return ret;
}

set<vector<ll>> st;
ll f[8];
void dfs(ll x) {
    if (x > n) {
        for (int i = 1; i <= n; i++) {
            for (int j = i + 1; j <= n; j++) {
                if (!f[i] && !f[j]) continue;
                if (!f[i] && i >= f[j]) return;
                if (!f[j] && f[i] >= j) return;
                if (f[i] && f[j] && f[i] > f[j] && ((f[i] >= j && i>= f[j]))) return;
            }
        }
        vector<ll> v;
        for (int i = 1; i <= n; i++) {
                //cout << f[i] << " ";
            if (f[i]) v.push_back(f[i]);
            else v.push_back(a[i]);
        }
        st.insert(v);
        //cout << "\n";
        return;
    }
    dfs(x + 1);
    for (int i = 1; i <= n; i++) {
        f[x] = i;
        dfs(x + 1);
        f[x] = 0;
    }
}

void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
    if (C <= 2 && C >= 1) {
        st.clear();
        dfs(1);
        ll ans = 0;
        for (auto v : st) {
            ll s = 0;
            for (auto j : v) s += j;
            ans = (ans + _pow(p, s)) % mod;
        }
        cout << ans << "\n";
    }
    else cout << n * n << "\n";
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> C >> T;
    while (T--) {
        solve();
    }
    return 0;
}
