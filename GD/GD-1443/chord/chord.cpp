#include<bits/stdc++.h>
using namespace std;

using ll = long long;


int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll C, T;
	cin >> C >> T;
	while(T --) {
		ll a, b, ans;
		cin >> a >> b;
		if(a > b) swap(a, b);
		ll cha = b - a;
		ans = a / (__gcd(a, b)) * b;
		if(cha == 1) {
			cout << ans << '\n';
			continue;
		}
		if(ans == b) {
			cout << b << '\n';
			continue;
		}
		if(2 * b - a > (1e6)) {
			if(b > 2 * a) {
				ans = min(ans, 2 * (b - a));
			}
			cout << ans << '\n';
			continue;
		}
		for(int i = b; i <= 2 * b - a; i ++) {
			ll x = a + (i - b), y = i;
			ll now = __gcd(x, y);
			ans = min(ans, x / now * y);
			if(now == x) {
				break;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
