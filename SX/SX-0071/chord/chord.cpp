#include <bits/stdc++.h>
#define int long long
#define PII pair<int ,int>
using namespace std;
int c, t;
map <PII, int> mp;

int gcm(int a, int b) {
	int f = __gcd(a, b);
	return a * b / f;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (b > a) {
			swap(a, b);
		}
		if (mp.count({a, b})) {
			cout << mp[ {a, b}] << '\n';
			continue;
		}
		if (a == 1) {
			cout << b << '\n';
			mp[ {a, b}] = b;
			continue;
		}
		if (b == 1) {
			cout << a << '\n';
			mp[ {a, b}] = a;
			continue;
		}
		if (a == b) {
			cout << a << '\n';
			mp[ {a, b}] = a;
			continue;
		}
		if (llabs(a - b) == 1) {
			cout << a * b << '\n';
			mp[ {a, b}] = a * b;
			continue;
		}
		if (c >= 0 && c <= 15) {
			int ans = a * b;
			for (int i = 0; i <= 5e5; i++) {
				ans = min(ans, gcm(a + i, b + i));
			}
			mp[ {a, b}] = ans;
			cout << ans << '\n';
		}
		if (c >= 16 && c <= 20) {
			int ans = a * b;
			for (int i = 0; i <= 5e6; i++) {
				ans = min(ans, gcm(a + i, b + i));
			}
			mp[ {a, b}] = ans;
			cout << ans << '\n';
		}
	}

	return 0;
}