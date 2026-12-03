#include <bits/stdc++.h>
#define ll long long

using namespace std;

#define MAXN 5010
#define mod 1000000007
#define base 131

ll cid, t, n, a[MAXN], ans, p, b[MAXN];

ll qpow(ll x, ll y) {
    ll res = 1;
    while (y > 0) {
        if (y & 1)  res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}

ll getHash() {
    ll res = 0;
    for (ll i = 1; i <= n; i++) res = (res * base % mod + a[i]) % mod;
    return res;
}

unordered_map<ll, bool> mp;

void dfs() {
    ll h = getHash();
    if (mp[h]) return;
    mp[h] = true;
    ll sum = 0;
    for (ll i = 1; i <= n; i++) 
        sum += a[i];
    (ans += qpow(p, sum)) %= mod;
    for (ll i = 1; i <= n; i++)
        for (ll j = 1; j <= i; j++) 
            for (ll k = i; k <= n; k++) {
                ll c[17] = {};
                for (ll l = j; l <= k; l++) c[l] = a[l];
                for (ll l = j; l <= k; l++) a[l] = i;
                dfs();
                for (ll l = j; l <= k; l++) a[l] = c[l];
            }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> cid >> t;

    while (t--) {
        cin >> n >> p;
        for (ll i = 1; i <= n; i++) cin >> a[i];
        mp.clear();
        ans = 0;
        dfs();
        cout << ans << '\n';
    }

    return 0;
}