#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 501000;
ll f[N][22];
int n, q, a[N], c[N];
ll s[N], x[N];

ll fquery(int l, int r) {
	int lg = 31 - __builtin_clz(r - l + 1);
	return max(f[l][lg], f[r - (1 << lg) + 1][lg]);
}

void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		c[i] = a[i];
		s[i] = s[i - 1] + a[i];
		f[i][0] = a[i] - s[i - 1];
	}
	for (int j = 1; j <= 20; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
		}
	}
	for (int i = 1; i <= n; i++) {
		scanf("%lld", &x[i]);
	}
	x[n + 1] = 1ll << 60;
	for (int i = 0; i < q; i++) {
		ll b, y, r;
		scanf("%lld%lld%lld", &b, &y, &r);
		if (y > x[n]) {
			printf("%lld", b);
			if (i == q - 1) puts("");
			else printf(" ");
			continue;
		}
		if (y < x[1]) {
			int L = lower_bound(x + 1, x + n + 1, y) - x;
			int j = L - 1;
			int R = upper_bound(x + 1, x + n + 1, y + r) - x;
			while (L < R) {
				int mid = (L + R) / 2;
				if (fquery(L, mid) > b - s[j]) R = mid;
				else L = mid + 1;
			}
			b += s[L - 1] - s[j];
			printf("%lld", b);
			if (i == q - 1) puts("");
			else printf(" ");
			continue;
		}
		int d = 1;
		for (ll j = 0; j < r; j++) {
			y += d;
			int p = lower_bound(x + 1, x + n + 1, y) - x;
			if (x[p] != y) continue;
			if (b >= a[p]) b += a[p], a[p] = 0;
			else d = -d;
		}
		printf("%lld", b);
		if (i == q - 1) puts("");
		else printf(" ");
		for (int i = 1; i <= n; i++) a[i] = c[i];
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int ty, tc;
	scanf("%d%d", &ty, &tc);
	for (int T = 0; T < tc; T++) {
		solve();
	}
	return 0;
}
