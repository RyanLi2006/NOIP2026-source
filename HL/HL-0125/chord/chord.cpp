#include <bits/stdc++.h>

using namespace std;

int testcase, test, a, b;

long long solve(int u, int d, int g) {
	int a = ((u - 1) / g + 1) * g;
	return a * 1LL * (a + d) / g;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> testcase >> test;
	while (test--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		int u = min(a, b), d = abs(a - b);
		long long ans = LLONG_MAX;
		for (int i = 1; i * i <= d; i++) {
			if (d % i == 0) {
				ans = min(ans, solve(u, d, i));
				ans = min(ans, solve(u, d, d / i));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
