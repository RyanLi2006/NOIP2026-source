#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 501000;
int c, n, q, a[N], x[N], cnt[N];
ll s[N], nd[N];

int get(ll y) {
	int l = 0, r = n + 1;
	while (l + 1 < r) {
		int m = l + r >> 1;
		if (x[m] <= y) 
			l = m;
		else 
			r = m;
	}
	return r;
}
int getL(ll y) {
	int l = 0, r = n + 1;
	while (l + 1 < r) {
		int m = l + r >> 1;
		if (x[m] < y) 
			l = m;
		else 
			r = m;
	}
	return r;
}

inline void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
		nd[i] = max(nd[i - 1], a[i] - s[i - 1]);
	}
	for (int i = 1; i <= n; i++) 
		scanf("%d", &x[i]);
	if (c <= 9) {
		while (q--) {
			int y;
			ll b, R;
			scanf("%lld%d%lld", &b, &y, &R);
			for (int i = 1; i <= n; i++) 
				cnt[i] = 0;
			int l = get(y);
			int r = l - 1;
			int now = 1, nw = y;
			while (R > 0 && (l > 1 && now == -1 || r < n && now == 1)) {
				if (now == 1) {
					if (cnt[r + 1] >= 2) 
						break;
					if (R >= x[r + 1] - nw) 
						R -= x[r + 1] - nw;
					else 
						break;
					cnt[r + 1]++;
					nw = x[r + 1];
					if (b >= a[r + 1]) 
						b += a[++r];
					else 
						now = -now;
				} else {
					if (cnt[l - 1] >= 2) 
						break;
					if (R >= nw - x[l - 1]) 
						R -= nw - x[l - 1];
					else 
						break;
					cnt[l - 1]++;
					nw = x[l - 1];
					if (b >= a[l - 1]) 
						b += a[--l];
					else 
						now = -now;
				}
			}
			printf("%lld ", b);
		}
	} else if (c > 9 && c <= 12) {
		while (q--) {
			int y;
			ll b, R;
			scanf("%lld%d%lld", &b, &y, &R);
			for (int i = 1; i <= n; i++) 
				cnt[i] = 0;
			int l = get(y);
			int r = l - 1;
			int now = 1, nw = y;
			while (R > 0 && (l > 1 && now == -1 || r < n && now == 1)) {
				if (b >= 30) 
					break;
				if (now == 1) {
					if (cnt[r + 1] >= 2) {
						R = 0;
						break;
					}
					if (R >= x[r + 1] - nw) 
						R -= x[r + 1] - nw;
					else 
						break;
					cnt[r + 1]++;
					nw = x[r + 1];
					if (b >= a[r + 1]) 
						b += a[++r];
					else 
						now = -now;
				} else {
					if (cnt[l - 1] >= 2) {
						R = 0;
						break;
					}
					if (R >= nw - x[l - 1]) 
						R -= nw - x[l - 1];
					else 
						break;
					cnt[l - 1]++;
					nw = x[l - 1];
					if (b >= a[l - 1]) 
						b += a[--l];
					else 
						now = -now;
				}
			}
			if (b >= 30 && R) {
				if (now == 1) {
					int can = get(R + nw) - 1;
					b += s[can] - s[r];
				} else {
					int can = getL(nw - R);
					b += s[l - 1] - s[can - 1];
				}
			}
			printf("%lld ", b);
		}
	} else if (c > 12 && c <= 17) {
		while (q--) {
			int y;
			ll b, R;
			scanf("%lld%d%lld", &b, &y, &R);
			int far = upper_bound(nd + 1, nd + n + 1, b) - nd - 1;
			int can = get(R + y) - 1;
			printf("%lld ", s[min(far, can)] + b);
		}
	}
	puts("");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int tc;
	scanf("%d%d", &c, &tc);
	while (tc--) {
		solve();
	}
}

