#include <bits/stdc++.h>

using namespace std;

const int N = 5005, mod = 1e9 + 7;

typedef long long LL;

LL chose(LL n, LL m) {
    if (2 * m > n) m = n - m;
    LL k1 = 1, k2 = 1;
    for (int i = m; i >= 1; i--) {
        k1 = k1 * i % mod;
        k2 = k2 * (n - i + 1) % mod;
    }
    LL ans = k2 / k1;
    return ans;
}

LL qpow(LL a, LL b) {
    LL ans = 1;
    for (LL i = 1; i <= b; i++) {
        ans = (ans * a) % mod;
    }
    ans %= mod;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t, a[N];
    cin >> c >> t;
    while (t--) {
        int n, p, ans = 0;
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (n == 1) {
            ans = (pow(p, 0) + pow(p, 1)) % mod;
        }
        for (int k = 1; k <= n; k++) {
            for (int i = 1; i <= n; i++) {
                ans += (k * (chose(n, i) % mod)) % mod * (qpow(p, i) % mod) % mod;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}
