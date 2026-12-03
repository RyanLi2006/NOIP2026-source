#include <bits/stdc++.h>
using namespace std;
long long a[5003];
long long st[5003];

const int N = 1e9+7;

int power(int a, int b) {
	int ans = 1;
	while (b--) {
		ans *= a;
	}
	return ans;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long n;
		int p, s;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			st[i] = st[i - 1] + a[i];
		}
		if (n == 1) {
			cout << p + power(p, a[1]) << endl;
			continue;
		}
		int ans = 0;
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= n - i + 1; j++) {
				ans += power(p, i);
				ans = ans % N;
			}
		}
		cout << ans % N << endl;

	}
	return 0;
}