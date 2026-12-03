#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		ll a, b;
		cin >> a >> b;

		if (a > b)swap(a, b);
		ll k = b - a;
		ll ans = a/ __gcd(a, b)*b ;
//		cout << k << ":";
		for (int i = 1; i * i <= k; i++) {
			if (k % i == 0) {
//				cout << i << " " << k / i << " ";
				ll r = k / i;
				ll x = (a / i + 1) * i, y = (a / r + 1) * r;
				ans = min(x/__gcd(x,k)*(x + k), ans);
				ans = min(y/__gcd(y,k)*(y + k), ans);
			}
		}
//		cout << "|";
		cout << ans << "\n";
	}
	return 0;
}