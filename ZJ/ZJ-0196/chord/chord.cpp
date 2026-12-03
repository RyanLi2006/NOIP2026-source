#include <bits/stdc++.h>

using namespace std;

typedef double db;
typedef long long ll;
typedef long double ldb;
typedef unsigned long long ull;

const bool DEBUG = false;
const ll inf = numeric_limits<ll>::max() / 100;

// Vars
ll C, T;
ll a, b;
vector<ll> pins;

/*
若 a - b 是质数:
一种可能: q * (a - b) 得到 ans(整数)

ans = q_1 * (a + x) = q_2 * (b + x)

还要 a - b 自己分解真因子尝试

先枚举 a - b 的所有真因子（O(sqrt(a - b))
然后遍历，得到一个分母 ic
*/


signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> C >> T;
	while (T--) {
		pins.clear();
		cin >> a >> b;

		if (a < b) swap(a, b);
		if (DEBUG) cout << "Doing: " << a << ", " << b << endl;

		ll gc = __gcd(a, b);
		a /= gc, b /= gc;
		if (b == 1) {
			cout << a * gc << "\n";
			continue;
		}
		if (a - b == 1) {
			cout << a * b * gc << "\n";
			continue;
		}

		ll c = a - b, sqrt_c = sqrt(c);
		for (ll i = 1; i <= sqrt_c + 1; i++) {
			if (c % i == 0) pins.push_back(i);
		}
		pins.push_back(c);

		ll ans = a * b;
		for (auto ic : pins) {
			ll base = c / ic;
			
			if (DEBUG) cout << "BASE: " << base << endl;
			
			ll res = (a / base + 1) * base;
			if (a % base == 0) res = a;

			ll x = res - a / __gcd(res - a, res - b);

			// 这为什么可以 work 啊？
			ll new_res = (a + x) * (b + x) / __gcd(a + x, b + x);
			res = new_res;

			if (DEBUG) {
				cout << "x: " << x << endl;
				cout << "b2: " << b + x << endl;
				cout << "res / b2: " << res / (b + x) << endl;
			}

			if (res / (b + x) * (b + x) == res) {
				if (DEBUG) cout << "ic: " << ic << endl;
				ans = min(ans, res);
			}
		}

		if (!DEBUG) cout << ans * gc << "\n";
		else {
			cout << ans * gc << endl;
		}
	}

	return 0;
}
