#include <bits/stdc++.h>
#include <cassert>

#define INF 0x3f3f3f3f
#define INF_LL 0x3f3f3f3f3f3f3f3f

using namespace std;

using ll = long long;
using ull = unsigned long long;

int a, b;

ll work(int g) {
	int x = (g - (a % g)) % g;
	return 1LL * (a + x) * (b + x) / __gcd(a + x, b + x);
}

void solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	if (a < b) {
		swap(a, b);
	}
	int det = a - b;
	ll res = INF_LL;
	for (int i = 1; i * i <= det; ++i) {
		if (det % i == 0) {
			res = min(res, work(i));
			res = min(res, work(det / i));
		}
	}
	cout << res << '\n';
}

int main() {
	assert(freopen("chord.in", "r", stdin));
	assert(freopen("chord.out", "w", stdout));

	cin.tie(0)->sync_with_stdio(0);

	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}

	return 0;
}