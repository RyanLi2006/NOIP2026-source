#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
long long c, t, n, p, a[N], ans, b[N];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		ans = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			if (a[i] == 0)
				ans += (n + 1) * (n - i + 1);
			else
				ans += n * (n - i + 1);
		}
		cout << ans % (long long)(1e9+7) << endl;
	}

	return 0;
}