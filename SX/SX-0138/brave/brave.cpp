#include <bits/stdc++.h>
using namespace std;
int c, t;
long long n, q;
int a[1000005], x[1000005];
int b[1000005], y[1000005], r[1000005];
int ans[1000005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	int p = 0;
	bool fx = true;
	while (t--) {
		cin >> n >> q;

		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (int i = 1; i <= q; i++) {
			cin >> b[i] >> y[i] >> r[i];
			for (int j = 0; j <= r[i]; j++) {
				for (int k = 1; k <= n; k++) {
					if (x[k] == y[i] + j) {
						if (b[i] >= a[y[i] + j]) {
							b[i] += a[y[i] + j];
						}
					}
				}
			}
			ans[i] = b[i];
			p++;
		}
	}
	for (int i = 1; i <= p; i++) {
		cout << ans[i] << " ";
	}
	return 0;
}