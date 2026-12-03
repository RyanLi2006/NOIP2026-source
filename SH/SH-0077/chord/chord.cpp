#include <bits/stdc++.h>
using namespace std;

int  c, t;
typedef long long ll;
#define int ll

ll lcm(ll a, ll b) {
	ll d = __gcd(a, b);
	ll t = a * b / d;
	return t;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (b % a == 0) {
            cout << b << "\n";
            continue;
        }                
        if (b / a >= 2) {
            ll mno = 1e18;
            int k = b / a;
            for (ll t1 = 1; t1 * t1 <= b - a; t1++) {
				if ((b - a) % t1) continue;
				ll o1 = (t1 + 1) * (b - a) / t1;
				ll t21 = (b - a) / t1;
				ll o2 = (t21 + 1) * (b - a) / t21;
				if (a * (t1 + 1) <= b) mno = min(mno, o1);
				if (a * (t21 + 1) <= b) mno = min(mno, o2);
			}
			cout << mno << '\n';
        	continue;
		} else {
			ll dd = b - a;
			ll ans = 1e18;
			for (ll d = 1; d * d <= dd; d++) {
				if (dd % d) continue;
				ll x = ((a + d - 1ll) / d) * d - a;
				ll res = lcm(a + x, b + x);
				ll d2 = dd / d;
				ll x2 = ((a + d2 - 1ll) / d2) * d2 - a;
				ll res2 = lcm(a + x2, b + x2);
				ans = min(ans, res);
				ans = min(ans, res2);
			}
			cout << ans << '\n';
		}
    }
}
