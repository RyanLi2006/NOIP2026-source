#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll mod = 1e9 + 7;

int c, t;
int n;
ll p, ans;
int a[5005];
map <ll, bool> mp;

ll qpow (ll d, int z) {
    ll res = 1;
    while (z) {
        if (z & 1) {
            res = res * d % mod;
        }
        d = d * d % mod;
        z >>= 1;
    }
    return res;
}

void dfs (int a[]) {
    int b[5005];
    for (int i = 1; i <= n; ++i) {
        for (int l = 1; l <= i; ++l) {
            for (int r = i; r <= n; ++r) {
                for (int x = 1; x < l; ++x) {
                    b[x] = a[x];
                }
                for (int x = l; x <= r; ++x) {
                    b[x] = i;
                }
                for (int x = r + 1; x <= n; ++x) {
                    b[x] = a[x];
                }
                ll ha = 0;
                int s = 0;
                for (int x = 1; x <= n; ++x) {
                    ha = ha * 10 + b[x];
                    s += b[x];
                }
                if (mp[ha] == 1) {
                    continue;
                } else {
                    mp[ha] = 1;
                    ans = (ans + qpow(p, s)) % mod;
                    dfs(b);
                }
            }
        }
    }
}

void solve () {
    ans = 0;
    mp.clear();
    cin >> n >> p;
    p %= mod;
    ll ha = 0, s = 0;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        ha = ha * 10 + a[i];
        s += a[i];
    }
    mp[ha] = 1;
    ans = (ans + qpow(p, s)) % mod;
    dfs(a);
    cout << ans << "\n";
}

int main () {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
