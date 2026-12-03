#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll lcm(ll a, ll b) {
	return a / __gcd(a, b) * b;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	if (c >= 16 && c <= 18) {
		while (t --) {
			ll a, b;
			cin >> a >> b;
			if (a > b) swap(a, b);
			cout << b * 2 - a * 2 << "\n";
		}
	} else {
		while (t --) {
			ll a, b, ans = 4e18;
			cin >> a >> b;
			if (a > b) swap(a, b);
			for (ll i = 0; i <= 5e4; i ++) 
				ans = min(ans, lcm(a + i, b + i));
			cout << ans <<"\n";
		}
	}
	return 0;
}
