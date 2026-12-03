#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5e5 + 5;

int c, t, n, q, b, y, r, a[N], x[N], g[N];

struct node {
	int u, v, w, id;
} l[N]; 
int val[N], ans[N];

bool cmp (node a, node b) {
	return a.u < b.u;
}

bool cmp2 (node a, node b) {
	return a.w + a.v < b.w + b.v;
}

signed main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	
	cin >> c >> t;
	while (t --) {
		cin >> n >> q; g[0] = 0;
		for (int i = 1; i <= n; i ++) cin >> a[i], g[i] = g[i - 1] + a[i];
		for (int i = 1; i <= n; i ++) cin >> x[i];
		if (c == 0 || (15 <= c && c <= 17)) {
			for (int i = 1; i <= n; i ++) cin >> l[i].u >> l[i].v >> l[i].w, l[i].id = i;
//			cout << l[1].u << " " << l[1].v << " " << l[1].w << "\n";
//			cout << a[1] << " " << x[1] << "\n";
			sort (l + 1, l + q + 1, cmp); int s = 0;
			for (int i = 1; i <= q; i ++) val[i] = n;
			for (int i = 1; i <= n; i ++)
				while (s < q && l[s + 1].u < a[i] - g[i - 1]) s ++, val[l[s].id] = i - 1;
			sort (l + 1, l + q + 1, cmp2); s = 0;
			for (int i = 1; i <= n; i ++)
				while (s < q && l[s + 1].v + l[s + 1].w < x[i])
					s ++, val[l[s].id] = min (val[l[s].id], i - 1);
//			cout << val[1] << " ";
			for (int i = 1; i <= q; i ++) ans[l[i].id] += l[i].u;
			for (int i = 1; i <= q; i ++) cout << ans[i] + g[val[i]] << " ";
			cout << "\n"; continue;
		}
		while (q --) {
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << " ";
				continue;
			} 
			int t = 0, e = 1;
			for (int i = 1; i <= n; i ++)
				if (x[i] > y) {t = i; break;}
			int i, j, cnt = 0;
			if (b >= a[t]) {
				if (r < x[t] - y) {cout << b << " "; continue;}
				r -= (x[t] - y);
				b += a[t], i = t, j = t;
			} else if (b >= a[t - 1] && t > 1) {
				if (r < x[t] - x[t - 1] + x[t] - y) {cout << b << " "; continue;}
				r -= (x[t] - x[t - 1] + x[t] - y); e = 0;
				b += a[t - 1], i = t - 1, j = t - 1;
			} else {cout << b << " "; continue;}
			int lasi = i, lasj = j;
			int lasti = i, lastj = j;
		//	cout << i << " " << j << " " << b << " " << r << " " << e << "\n";
			while (true) {
				if (cnt >= 3 && i == lasti && j == lastj) break;
				lasti = lasi, lastj = lasj;
				lasi = i, lasj = j;
				if (e == 1) {
					int fl = 0;
					while (j < n && b >= a[j + 1]) {
						if (r < x[j + 1] - x[j]) {fl = 1; break;}
						r -= (x[j + 1] - x[j]);
						b += a[j + 1], j ++;
					}
					if (j == n || fl == 1) break;
				} else {
					int fl = 0;
					while (i > 1 && b >= a[i - 1]) {
						if (r < x[i] - x[i - 1]) {fl = 1; break;}
						r -= (x[i] - x[i - 1]);
						b += a[i - 1], i --;
					}
					if (i == 1 || fl == 1) break;
				}
				if (r < x[j] - x[i]) break;
				r -= x[j] - x[i];
				e = (e ^ 1); cnt ++;
//				cout << i << " " << j << " " << r << " " << b << "\n";
			}
			cout << b << " ";
		}
		cout << "\n"; 
	}
	return 0;
}

/*
0 1
4 1
2 3 5 8
-4 -2 0 2
4 -1 2
*/
