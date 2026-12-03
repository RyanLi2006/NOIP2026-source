#include <bits/stdc++.h>

using namespace std;

void solve() {
	int a, b;
	cin >> a >> b;
	
	if (a > b) {
		swap(a, b);
	}
	
	const int d = b - a;
	
	if (a == b) {
		cout << a << '\n';
	} else {
		int64_t ans = 2e18;
		for (int i = 1; i * i <= d; ++i) {
			if (d % i == 0) {
				int x = a % i;
				if (x != 0) {
					x = i - x;
				}
				ans = min(ans, (int64_t) (a + x) * (b + x) / __gcd(a + x, b + x));
				
				const int j = d / i;
				if (j != i) {
					x = a % j;
					if (x != 0) {
						x = j - x;
					}
					ans = min(ans, (int64_t) (a + x) * (b + x) / __gcd(a + x, b + x));
				}
			}
		}
		cout << ans << '\n';
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c, t;
	cin >> c >> t;
	for (int _ = 0; _ < t; ++_) {
		solve();
	}
	return 0;
}
