#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int C;
ll a, b;

void solve() {
    cin >> a >> b;
    if (a < b) swap(a, b);
    if (a % b == 0) return cout << a << "\n", void();
    ll t = ((b - 1) / (a - b) + 1) * (a - b);
    ll x = t - b;
    ll ans = (a + x) / (a - b) * (b + x);
    bool ok = false;
    for (ll i = 2; i * i <= a - b; i++) {
    	if (ok || (a - b) % i) continue;
    	if (i >= b) {
    		ll y = i - b;
    		ans = min(ans, a + y); 
    		ok = true;
		}
    	if ((a - b) / i >= b) {
    		ll y = (a - b) / i - b;
    		ans = min(ans, a + y); 
			ok = true;
		}
	}
    cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin); 
	freopen("chord.out", "w", stdout); 
    cin.tie(0), cout.tie(0), cerr.tie(0) -> sync_with_stdio(0);
	int T = 1;
	cin >> C >> T;
	while (T--) solve();
    return 0;
}
/*
(a+x)(b+x)/gcd(abs(a-b),b+x)
gcd(a,b) = gcd(a-b,b)
*/