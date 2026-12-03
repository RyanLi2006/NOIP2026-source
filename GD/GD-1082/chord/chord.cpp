#include <bits/stdc++.h>
using namespace std;

#define int long long

int a, b, ans;

void work(int k) {
	int A = (a + k - 1) / k, B = (b + k - 1) / k;
	ans = min(ans, k * A * B);
}

void solve() {
	ans = 1e18, cin >> a >> b;
	if (a < b)
		swap(a, b);
	if (a == b)
		return cout << a << '\n', void();
	int n = a - b;
	for (int i = 1; i * i <= n; ++i) {
		if (!(n % i))
			work(i), work(n / i);
	}
	cout << ans << '\n';
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--)
		solve();
	return 0;
}
