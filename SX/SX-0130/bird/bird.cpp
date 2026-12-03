#include <bits/stdc++.h>
using namespace std;
long long a[5005];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	long long c, t, ans = 1;
	cin >> c >> t;
	while (t--) {
		long long n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < i; j++) {
				ans += p;
				ans = ans % 1000000007;
			}
		}
		cout << ans << endl;
	}
	return 0;
}
