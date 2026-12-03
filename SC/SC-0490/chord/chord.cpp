#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll get_ceil(ll x, ll y){
	if (x % y == 0){
		return x / y;
	}
	return x / y + 1;
}
void solve(){
	ll a, b;
	cin >> a >> b;
	if (a > b){
		swap(a, b);
	}
	if (a == b){
		cout << a << "\n";
		return;
	}
	ll d = b - a, ans = INF;
	for (ll i = 1; i * i <= d; i++){
		if (d % i == 0){
			ll j = d / i;
//			cout << max(get_ceil(b, d / i), i + 1) * d / i << "\n";
//			cout << max(get_ceil(b, d / j), j + 1) * d / j << "\n";
			ans = min(ans, max(get_ceil(b, d / i), i + 1) * (max(get_ceil(b, d / i), i + 1) * d / i - d));
			ans = min(ans, max(get_ceil(b, d / j), j + 1) * (max(get_ceil(b, d / j), j + 1) * d / j - d));
		}
	}
	cout << ans << "\n";
	return;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--){
		solve();
	}
	return 0;
}