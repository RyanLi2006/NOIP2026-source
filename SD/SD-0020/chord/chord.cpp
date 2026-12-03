#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

void solve() {
	int a, b;
	cin >> a >> b;

	if (a > b) swap(a, b);
	i64 res = (i64)a * b / __gcd(a, b);
	auto upd = [&](int t) -> void {
		int x = (t - a % t) % t;
		res = min(res, (i64)(a + x) * (b + x) / __gcd(a + x, b + x));
	};
	for (int i = 1; i * i <= b - a; i ++)
		if ((b - a) % i == 0) {
			upd(i);
			if (i * i != b - a) upd((b - a) / i);
		}

	cout << res << '\n';
}

int main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c, T;
	cin >> c >> T;

	while (T -- ) solve();

	return 0;
}