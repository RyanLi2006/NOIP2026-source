#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 6e5 + 5;
int C, T, n, q, a[N], x[N];

int work(int b, int y, int r) {
	int i = 1, j = 0;
	bool f = 1;
	while (x[i] < y && i <= n) i++;
	if (i > n) return b;
	j = i - 1;
	r -= x[i] - y;
	while (r >= 0) {
		if (f == 1) {
			if (i > n) break;
			if (a[i] > b) f = 0, r -= x[i] - x[j];
			else {
				r -= x[i + 1] - x[i];
				b += a[i], i++;
			}
		} else {
			if (j < 1) break;
			if (a[j] > b) f = 1, r -= x[i] - x[j];
			else {
				r -= x[j] - x[j - 1];
				b += a[j], j--;
			}
		}
		if (i > n && a[j] > b) break;
		if (j < 1 && a[i] > b) break;
		if (a[i] > b && a[j] > b) break;
	}
	return b;
}

void solve() {
	scanf("%lld%lld", &n, &q);
	for (int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
	for (int i = 1; i <= n; ++i) scanf("%lld", &x[i]);
	while (q--) {
		int b, y, r;
		scanf("%lld%lld%lld", &b, &y, &r);
		printf("%lld ", work(b, y, r));
	}
	printf("\n");
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	while (T--) solve();
	return 0;
}

