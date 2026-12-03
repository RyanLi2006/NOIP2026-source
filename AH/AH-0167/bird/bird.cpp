#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod = 1e9+7;
const int MAXN = 5005;
int c,t;
ll n,p;
ll a[MAXN];


inline ll ksm(ll a, ll b) {
    ll res = 1;
    a %= mod;
    while (b) {
        if (b&1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

inline void solve() {
    ll res = 0;
    cin>>n>>p;
    bool s_b = true;
    bool s_a = true;
    bool s_d;
    if (p==1) s_d = true;
    else s_d = false;
    for (int i=1;i<=n;i++) {
        cin>>a[i];
        if (a[i] != 0) s_b = false;
        if (a[i] != i) s_a = false;
    }
    for (int i=1*n;i<=n*n;i++) {
        res = (res + ksm(p, i)) % mod;
    }
    cout << res << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin>>c>>t;
    while (t--) {
        solve();
    }
    return 0;
}
