#include <bits/stdc++.h>
using namespace std;

int c, T;

long long gb(long long x, long long y) {
	long long ans;
	int i = 1;
	while (1) {
		if ((i * x) % y == 0) {
			ans = i * x;
			return ans;
		}
		i++;
	}
	return ans;
}

bool issu(long long x) {
	int s = x;
	if (s == 2)
		return 1;
	for (int i = 2; i * i <= s; i++) {
		if (x % i == 0)
			return 0;
	}
	return 1;
}


int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> c >> T;
	while (T--) {
		long long x, y;
		cin >> x >> y;
		long long a = max(x, y), b = min(x, y);
		if (a % b == 0 ) {
			int k = a;
			cout << k << "\n";
			continue;
		} else if (a - b == 1) {
			long long k = a * b;
			cout << k << "\n";
			continue;
		}


		long long k = a - b;
		if (k * 2 > a && k * 2 <= 10000) {
			long long ans = k * 2;
			cout << ans << "\n";
			continue;
		} else if (k * 2 > b  && k * 2 <= 10000) {
			long long m = k * 2 - b;
			long long h = a + m, j = b + m;
			long long ans = gb(h, j);
			cout << ans << "\n";
			continue;
		} else {
			if (issu(k)) {
				long long ans = a * b;
				cout << ans << "\n";
				continue;
			}
			long long q = 1000000000 - a;
			long long ans = 0x3f3f3f;
			for (int i = 1; i <= q; i++) {
				long long h = a + i, j = b + i;
				ans = min(ans, gb(h, j));
			}
			cout << ans;
		}

	}

	return 0;
}