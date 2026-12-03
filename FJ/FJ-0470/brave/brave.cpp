#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int C, T, n, q;
ll a[500010], x[500010], s[500010], c[2][500010];

struct Seg {
	ll a[2000010];
	
	void update(int x) {
		a[x] = max(a[x * 2], a[x * 2 + 1]);
	}
	
	void build(int x, int l, int r, int op) {
		if (l == r) {
			a[x] = c[op][l];
			return;
		}
		int mid = (l + r) / 2;
		build(x * 2, l, mid, op);
		build(x * 2 + 1, mid + 1, r, op);
		update(x);
	}
	
	int query(int x, int l, int r, int ql, int qr, ll v) {
		if (a[x] <= v) return -1;
		if (l == r) {
			return l;
		}
		int mid = (l + r) / 2;
		if (l == ql && r == qr) {
			int ans = query(x * 2, l, mid, l, mid, v);
			if (ans == -1) return query(x * 2 + 1, mid + 1, r, mid + 1, r, v);
			return ans;
		}
		if (qr <= mid) return query(x * 2, l, mid, ql, qr, v);
		else if (ql > mid) return query(x * 2 + 1, mid + 1, r, ql, qr, v);
		else {
			int ans = query(x * 2, l, mid, ql, mid, v);
			if (ans == -1) return query(x * 2 + 1, mid + 1, r, mid + 1, qr, v);
			return ans;
		}
	}
} A, B;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &C, &T);
	for ( ; T-- ; ) {
		scanf("%d%d", &n, &q);
		a[0] = a[n + 1] = 1e12;
		if (n <= 2000) {
			for (int i = 1 ; i <= n ; i++) scanf("%lld", &a[i]);
			for (int i = 1 ; i <= n ; i++) scanf("%lld", &x[i]);
			for (ll b, y, r ; q-- ; ) {
				scanf("%lld%lld%lld", &b, &y, &r);
				if (y > x[n]) {
					printf("%lld ", b);
					continue;
				}
				int rr = lower_bound(x, x + n + 1, y) - x;
				int ll = rr - 1;
				for ( ; ; ) {
					if (a[rr] > b && a[ll] > b) break;
					while (rr <= n) {
						if (x[rr] - y > r) break;
						r -= x[rr] - y;
						y = x[rr];
						if (a[rr] > b) break;
						b += a[rr];
						++rr;
					}
					if (rr > n || x[rr] - y > r) break;
					while (ll > 0) {
						if (y - x[ll] > r) break;
						r -= y - x[ll];
						y = x[ll];
						if (a[ll] > b) break;
						b += a[ll];
						--ll;
					}
					if (ll <= 0 || y - x[ll] > r) break;
				}
				printf("%lld ", b);
			}
			puts("");
			continue;
		}
		c[0][0] = c[1][n + 1] = 0;
		x[n + 1] = 1e18, x[0] = -1e18;
		for (int i = 1 ; i <= n ; i++) {
			scanf("%lld", &a[i]);
			s[i] = s[i - 1] + a[i];
			c[0][i] = a[i] - s[i - 1];
		}
		for (int i = n ; i >= 1 ; i--)
			c[1][i] = a[i] + s[i];
		reverse(c[1] + 1, c[1] + n + 1); 
		A.build(1, 1, n, 0);
		B.build(1, 1, n, 1);
//		for (int i = 1 ; i <= n ; i++) cout << c[0][i] << " "; puts("");
		for (int i = 1 ; i <= n ; i++)
			scanf("%lld", &x[i]);
		for (ll b, y, r ; q-- ; ) {
			scanf("%lld%lld%lld", &b, &y, &r);
			if (y > x[n]) {
				printf("%lld ", b);
				continue;
			}
			// gong, wei, time 
			int rr = lower_bound(x, x + n + 1, y) - x;
			int ll = rr - 1;
//			cout << ll << " " << rr << endl;
			for ( ; ; ) {
				if (a[ll] > b && a[rr] > b) break;
				int p = A.query(1, 1, n, rr, n, b - s[rr - 1]);
//				cout << p << endl;
				if (p == -1) p = n + 1;
//				puts("1");
				int q = upper_bound(x + rr, x + n + 1, r + y) - x;
//				puts("2");
				if (q == rr) break;
				p = min(p, q);
				b += s[p - 1] - s[rr - 1];
				if (C >= 15 && C <= 17) break;
				if (p == n + 1)
					break;
				rr = p;
				r -= x[p] - y;
				y = x[p];
//				cout << b << " " << y << " " << r << " | " << ll << " " << rr << endl;
				
				p = B.query(1, 1, n, n - ll + 1, n, b + s[ll]);
				if (p == -1) p = n + 1;
				p = n - p + 1;
//				cout << p << endl;
				q = lower_bound(x + 1, x + ll + 1, y - r) - x - 1;
				if (q == ll) break;
				p = max(p, q);
				b += s[ll] - s[p];
				if (p == 0)
					break;
				ll = p;
				r -= y - x[p];
				y = x[p];
//				cout << b << " " << y << " " << r << " | " << ll << " " << rr << endl;
			}
			printf("%lld ", b);
//			puts("\n- - - ");
		}
		puts("");
//		puts("- - - - - - - - - -");
	}
//	cerr << clock() << endl;
	return 0;
}

/*
6 6
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1
5 -7 1
5 -7 2
4 -7 1000
5 -7 1000
6 -7 1000
*/
