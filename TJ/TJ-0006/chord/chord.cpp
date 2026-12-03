#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

ll C, T;
ll a, b;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> C >> T;
    while (T--) {
        cin >> a >> b;
        if (a > b) swap(a, b);
        ll x = b - a, ans = a * (b / __gcd(a, b));
        for (ll i = 1; i * i <= x; i++) {
            ll j = a / i;
            j *= i;
            if (j < a) j += i;
            ans = min(ans, j * ((j + x) / __gcd(j + x, j)));
            if (i != x / i) {
                ll k = x / i;
                j = a / k;
                j *= k;
                if (j < a) j += k;
                ans = min(ans, j * ((j + x) / __gcd(j + x, j)));
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
