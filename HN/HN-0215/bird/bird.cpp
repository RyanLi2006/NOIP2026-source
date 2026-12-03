#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll MOD = 1e9+7;
const int N  = 5005;
ll c, t, n, p, a[N], ans;

ll fpow(ll a, ll b) {
    ll k = a, ans = 1;
    while (b) {
        if (b&1) {
            ans *= k;
            ans %= MOD;
        }
        k *= k;
        k %= MOD;
        b >>= 1;
    }
    return ans;
}

void mj(ll k, ll res) {
    if (k>n) {
        ans += fpow(p, res)%MOD;
        ans %= MOD;
        // cout << k << " " << res << endl;
    }
    for (int i=0; i<=n; i++) {
        if (a[k] != 0 && i == 0) {
            continue;
        }
        if (k+1==n) {
            ans += fpow(p, res)%MOD;
            ans %= MOD;
        }
        else {
            mj(k+1, res+i);
        }
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> c >> t;
    while (t--) {
        ll ans = 0;

        cin >> n >> p;
        for (int i=1; i<=n; i++) {
            cin >> a[i];
        }
        mj(1, 0);

        cout << ans << "\n";
    }

    return 0;
}