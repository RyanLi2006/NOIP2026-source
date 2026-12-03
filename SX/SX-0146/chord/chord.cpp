#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;

inline int calc(int k) {
	int ad = (int)((a + k- 1) / k) * k - a;
	return (a + ad) * (b + ad) / __gcd((a + ad), (b + ad));
}

inline int solve() {
	int delt = b - a, tmp = (int)sqrt(delt), ans = a * b / __gcd(a, b);
	
	for(int i = 1; i <= tmp; i++) {
		if (delt % i == 0) {
			ans = min(ans, min(calc(i), calc(delt / i)));
		}
	}

	return ans;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> c >> t;

	while (t--) {
		cin >> a >> b;

		if (a > b) {
			swap(a, b);
		}

		cout << solve() << "\n";
	}

	return 0;
}