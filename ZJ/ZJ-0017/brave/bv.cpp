#include <bits/stdc++.h>
int T, n, q, a[524288], x[524288], w[524288][24], rw[524288][24], px[524288], sx[524288];
long long sa[524288];
int getr(int p, long long v) {
	if(sx[p] <= v)
		return n;
	if(a[p] > v)
		return p;
	for(int i = 20; i--; )
		if(p + (1 << i) - 1 <= n && w[p][i] <= v)
			p += 1 << i;
	return p > n ? n : p;
}
int getl(int p, long long v) {
	if(px[p] <= v)
		return 1;
	if(a[p] > v)
		return p;
	for(int i = 20; i--; )
		if(p >= 1 << i && rw[p][i] <= v)
			p -= 1 << i;
	return p < 1 ? 1 : p;
}
int main() {
//	freopen("brave.in", "rb", stdin);
	freopen("brave.out", "wb", stdout);
	for(scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]), sa[i] = sa[i - 1] + a[i];
		for(int i = 1; i <= n; i++)
			scanf("%d", &x[i]);
		px[0] = sx[n + 1] = 0;
		for(int i = 1; i <= n; i++)
			px[i] = std::max(px[i - 1], a[i]),
			w[i][0] = rw[i][0] = a[i];
		for(int i = n; i >= 1; i--)
			sx[i] = std::max(sx[i + 1], a[i]);
		for(int i = 1; i < 20; i++) {
			for(int j = 1, t = 1 << i - 1; j + t + t - 1 <= n; j++)
				w[j][i] = std::max(w[j][i - 1], w[j + t][i - 1]);
			for(int t = 1 << i - 1, j = t + t; j <= n; j++)
				rw[j][i] = std::max(rw[j][i - 1], rw[j - t][i - 1]);
		}
		for(int i = 1; i <= q; i++) {
			long long b, y, r;
			scanf("%lld%lld%lld", &b, &y, &r);
			int p = std::lower_bound(x + 1, x + n + 1, y) - x;
			if(p == n + 1)
				r = -1;
			else
				r += y, y = x[p], r -= y;
			int ul = p - 1, ur = p;
			bool dir = true, le = true;
			while(r >= 0) {
				if(dir) {
					if(ur > n)
						break;
					int to = getr(ur, b), dist = x[to] - x[p];
					if(r >= dist) {
						long long sx = sa[to - 1] - sa[ur - 1];
						r -= dist, b += sx, ur = to, p = to;
						if(b < a[to]) {
							dir = false;
							if(!sx) {
								if(le == false)
									break;
								le = false;
							} else
								le = true;
						} else {
							b += a[to], ur = to + 1, le = true;
							if(ur > n)
								break;
						}
					} else {
						int too = std::upper_bound(x + p, x + to, x[p] + r) - x - 1;
						if(too >= ur)
							b += sa[too] - sa[ur - 1], ur = too + 1;
						break;
					}
				} else {
					if(ul < 1)
						break;
					int to = getl(ul, b), dist = x[p] - x[to];
					if(r >= dist) {
						long long sx = sa[ul] - sa[to];
						r -= dist, b += sx, ul = to, p = to;
						if(b < a[to]) {
							dir = true;
							if(!sx) {
								if(le == false)
									break;
								le = false;
							} else
								le = true;
						} else {
							b += a[to], ul = to - 1, le = true;
							if(ul < 1)
								break;
						}
					} else {
						int too = std::lower_bound(x + to, x + p + 1, x[p] - r) - x;
						if(too <= ul)
							b += sa[ul] - sa[too - 1], ul = too - 1;
						break;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}
