#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll MOD = 1e9 + 7;

ll qpow(ll a, ll b) {
    ll res = 1;
    while (b) {
        if (b & 1) {
            (res *= a) %= MOD;
        }
        (a *= a) %= MOD;
        b >>= 1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n; ll p;
        cin >> n >> p;
        ll sum = 0;
        for (int i = 1; i <= n; i++) {
            ll tmp;
            cin >> tmp;
            sum += tmp;
        }
        cout << qpow(p, sum) << '\n';
    }
    return 0;
}
/*
How can I do this problem with any > 0 pts?
I can do it.
*/
