#include <bits/stdc++.h>
using namespace std;
long long a[5060];
long long dpn[5060];
long long dps[5060];
long long s[5060];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	const long long m = 1000000007;
	int c, t;

	long long n, p, ans;
	cin >> c >> t;
	while (t--) {
		ans = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			if (!s[i]) {
				s[i] = s[i - 1] + i;
			}
		}
		p = p % m;
		dpn[0] = 1;

		for (int i = 1; i <= n; i++) {
			if (a[i] == 0) {//- 1
				dpn[i] = ( dpn[i - 1] * (n + 1) % m  ) % m;
			} else {
				dpn[i] = (dpn[i - 1] * n % m ) % m;
			}
			dps[i] = (dps[i - 1] + dpn[i - 1] * (s[i] % m) % m ) % m;
		}
		cout << ((dpn[n] - 1 ) )  % m << '\n';
	}
	return 0;
}
