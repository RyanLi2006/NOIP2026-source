#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve() {
    int a, b; cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
        return ;
    }
    vector<int> fac;
    int t = abs(a - b);
    fac.reserve((int)sqrt(t) + 5);
    for (int i = 1; i * i <= t; ++i) {
        if (t % i == 0) {
            fac.emplace_back(i);
            if (i * i != t) {
                fac.emplace_back(t / i);
            }
        }
    }
    ll ans = 3e18;
    for (int p : fac) {
        if (a % p == 0) {
            ans = min(ans, (ll)a / p * b); 
            // cout << p << ' ' << (ll)a / p * b << '\n';
        } else {
            ll a1 = ((ll)a / p + 1) * p;
            ll x = a1 - a;
            ans = min(ans, a1 / p * (b + x));
            // cout << p << ' ' << a1 / p * (b + x) << '\n';
        }
    }
    cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T; cin >> c >> T;
    while (T--) solve();
}

// 7min & 17min