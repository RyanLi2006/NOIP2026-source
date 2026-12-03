#include <bits/stdc++.h>

using namespace std;

const int N = 501000;

int c, t;
int n, q, a[N];
int maxn[N];
long long pre[N], x[N];

void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		pre[i] = pre[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
	if (c <= 9) {
		for (int i = 1; i <= q; i++) {
			long long y, len, ans;
			scanf("%lld%lld%lld", &ans, &y, &len);
			int l = upper_bound(x + 1, x + n + 1, y) - x - 1;
			int r = lower_bound(x + 1, x + n + 1, y) - x;
			bool flag = true;
			while (flag ? r <= n : l > 0) {
				if (a[l] > ans && a[r] > ans) break;
				if (len < abs(y - (flag ? x[r] : x[l]))) break;
				len -= abs(y - (flag ? x[r] : x[l]));
				y = flag ? x[r] : x[l];
				if (ans >= (flag ? a[r] : a[l])) {
					ans += (flag ? a[r] : a[l]);
					flag ? r++ : l--;
				} else {
					flag = !flag;
				}
			}
			printf("%lld ", ans);
		}
		puts("");
	} else if (c >= 15 && c <= 17) {
		for (int i = 1; i <= n; i++) {
			maxn[i] = maxn[i - 1];
			if (a[maxn[i]] < a[i]) maxn[i] = i;
		}
		for (int i = 1; i <= q; i++) {
			long long y, len, ans;
			scanf("%lld%lld%lld", &ans, &y, &len);
			int l = 1;
			int r = upper_bound(x + 1, x + n + 1, len + y) - x - 1;
			int res = 0;
			while (l <= r) {
				int mid = (l + r) >> 1;
				if (a[maxn[mid]] <= ans + pre[maxn[mid] - 1]) {
					l = mid + 1;
					res = mid;
				} else {
					r = mid - 1;
				}
			}
			ans += pre[res];
			printf("%lld ", ans);
		}
		puts("");
	} else {
		for (int i = 1; i <= q; i++) {
			long long y, len, ans;
			scanf("%lld%lld%lld", &ans, &y, &len);
			int l = upper_bound(x + 1, x + n + 1, y) - x - 1;
			int r = lower_bound(x + 1, x + n + 1, y) - x;
			bool flag = true;
			while (flag ? r <= n : l > 0) {
				if (a[l] > ans && a[r] > ans) break;
				if (len < abs(y - (flag ? x[r] : x[l]))) break;
				len -= abs(y - (flag ? x[r] : x[l]));
				y = flag ? x[r] : x[l];
				if (ans >= (flag ? a[r] : a[l])) {
					ans += (flag ? a[r] : a[l]);
					flag ? r++ : l--;
				} else {
					flag = !flag;
				}
			}
			printf("%lld ", ans);
		}
		puts("");
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}