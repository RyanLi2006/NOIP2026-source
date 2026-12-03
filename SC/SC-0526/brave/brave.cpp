#include <iostream>
#include <algorithm>
using ll = long long;

const int N = 500005;

int n, q, x[N], y[N];
ll a[N], b[N], v[N], s[N], d[N], m[N], ans[N];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int cid, t;
	scanf("%d%d", &cid, &t);
	while(t--) {
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; ++i) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i], d[i] = a[i] - s[i - 1], m[i] = std::max(m[i - 1], d[i]);
		for(int i = 1; i <= n; ++i) scanf("%d", &x[i]);
		for(int i = 1; i <= q; ++i) scanf("%lld%d%lld", &b[i], &y[i], &v[i]);
		if(n <= 2000 && q <= 2000) {
			for(int i = 1, wz; i <= q; ++i) {
				ans[i] = b[i], wz = y[i];
				int r = std::lower_bound(x + 1, x + n + 1, y[i]) - x, l = r - 1;
				bool fl = true, fs = true;
				while(fl) {
					fl = false;
					if(l || fs) {
						while(r <= n && wz != x[r] && x[r] - wz <= v[i]) {
							v[i] -= x[r] - wz, wz = x[r];
							if(a[r] <= ans[i]) ans[i] += a[r++], fl = true;
						}
						if(r <= n && x[r] - wz > v[i]) v[i] = 0, fl = false;
					}
					if(r <= n) {
						while(l && wz != x[l] && wz - x[l] <= v[i]) {
							v[i] -= wz - x[l], wz = x[l];
							if(a[l] <= ans[i]) ans[i] += a[l--], fl = true;
						}
						if(l && wz - x[l] > v[i]) v[i] = 0, fl = false;
					}
					fs = false;
				}
			}
		}
		else {
			int l, r, md;
			for(int i = 1; i <= q; ++i) {
				l = 1, r = n, ans[i] = 0;
				while(l <= r) {
					md = (l + r) >> 1;
					if(x[md] - y[i] <= v[i] && m[md] <= b[i]) ans[i] = md, l = md + 1;
					else r = md - 1;
				}
				ans[i] = s[ans[i]] + b[i];
			}
		}
		for(int i = 1; i <= q; ++i) printf("%lld ", ans[i]);
		putchar('\n');
	}
}