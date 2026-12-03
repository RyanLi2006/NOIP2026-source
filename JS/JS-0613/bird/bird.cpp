#include <bits/stdc++.h>
#define ll long long
#define fst first
#define sec second
const int N = 5010;
const ll BASE1 = 131;
const ll MOD1 = 1e9 + 9;
const ll BASE2 = 13331;
const ll MOD2 = 998244353;
const ll MOD = 1e9 + 7;
using namespace std;

int n, a[N];
ll p;
ll ans;
set <pair <ll, ll> > s;

ll fpow(ll x, ll y) {
    ll res = 1, t = x;

    while(y) {
        if(y & 1) res = (res * t) % MOD;
        t = (t * t) % MOD;
        y >>= 1;
    }

    return res;
}

void dfs(int x) {
    if(x > n) {
        ll hash1 = 0, hash2 = 0;
        for(int i = 1; i <= n; i++) {
            hash1 = (hash1 * BASE1 + a[i]) % MOD1;
            hash2 = (hash2 * BASE2 + a[i]) % MOD2;
        }
        if(!s.count(make_pair(hash1, hash2))) {
            ll sum = 0;
            for(int i = 1; i <= n; i++) sum += a[i];
            ans = (ans + fpow(p, sum)) % MOD;
            s.insert(make_pair(hash1, hash2));
        }
        return;
    }

    dfs(x + 1);

    int b[n + 1];
    for(int i = 1; i <= n; i++) b[i] = a[i];

    for(int l = 1; l <= n; l++) {
        for(int r = l; r <= n; r++) {
            for(int i = l; i <= r; i++) {
                for(int k = l; k <= r; k++) a[k] = i;
                dfs(x + 1);
            }
            for(int i = l; i <= r; i++) a[i] = b[i];
        }
    }
}

void solve() {
    scanf("%d %lld", &n, &p);
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]);

    s.clear();

    ans = 0;
    dfs(1);

    printf("%lld\n", ans);
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int c, t;
    scanf("%d %d", &c, &t);
    while(t--) solve();

    return 0;
}