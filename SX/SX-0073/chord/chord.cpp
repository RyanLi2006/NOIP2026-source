/*
	赤橙黄绿青蓝紫，
	谁持彩练当空舞？
	当年鏖战急，
	弹洞前村壁。
	装点此关山，
	今朝更好看。
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

//const int N = 1e6+114;
//int cnt = 0, vis[N];
//ll prime[N];
//
//void eula() {
//	for (int i = 2; i <= N - 113; i++) {
//		if (!vis[i])
//			prime[++cnt] = i;
//		for (int j = 1; j <= cnt && 1LL * i * prime[j] <= N; j++) {
//			vis[i * prime[j]] = 1;
//			if (i % prime[j] == 0)
//				break;
//		}
//	}
//}


ll gcd(ll n, ll m) {
	if (n == 0)
		return m;
	return gcd(m % n, n);
}

ll lcm(ll n, ll m) {
	return n / gcd(n, m) * m;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

//	eula();

	int c, t;
	cin >> c >> t;
	if (c >= 1 && c <= 15) {
		while (t--) {
			ll a, b;
			cin >> a >> b;
			ll ans = lcm(a, b);
			if (a < b)
				swap(a, b);
			for (int x = 0; x <= a - b; x++) {
				if (gcd(a + x, b + x) == b + x) {
					ans = a + x;
					break;
				}
			}
			cout << ans << "\n";
//			cerr << ans << "\n";
		}
		return 0;
	} else if (c >= 16 && c <= 18) {
		while (t--) {
			ll a, b;
			cin >> a >> b;
			ll ans = lcm(a, b);
			if (a < b)
				swap(a, b);
			ll x = a - 2 * b;
			if (x >= 0)
				ans = a + x;
			if (gcd(a, b) == b) {
				ans = min(a, ans);
			}
			cout << ans << "\n";
//			cerr << ans << "\n";
		}
		return 0;
	} else {
		while (t--) {
			ll a, b;
			cin >> a >> b;
			ll ans = lcm(a, b);
			if (a < b)
				swap(a, b);
			for (int k = b; k <= a - b; k++) {
				if ((a - b) % k == 0) {
					ans = a + k - b;
					break;
				}
			}
			cout << ans << "\n";
//			cerr << ans << "\n";
		}
		return 0;
	}
	return 0;
}
