#include <bits/stdc++.h>
using namespace std;
const int MAXN = 500005; 

int c, t, n, q;
struct query {
	int id;
	long long b;
	long long y;
	long long r;
}qs[MAXN];
int qp;
bool operator < (const query& q1, const query& q2) {
	if (q1.y != q2.y) return q1.y < q2.y;
	if (q1.b != q2.b) return q1.b < q2.b;
	return q1.r < q2.r;
}
long long x[MAXN], a[MAXN];

long long pa[MAXN], g[MAXN];
int binary(long long b, long long r) {
	int lp = 0, rp = n, mid, ans = 0;
	while (lp < rp) {
		mid = (lp + rp) >> 1;
		if (g[mid] <= b && x[mid] <= r) ans = mid, lp = mid + 1;
		else rp = mid;
	}
	if (rp > 0 && g[rp] <= b && x[rp] <= r) ans = rp;
	return ans;
}

long long ans[MAXN];


int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 1; i <= q; i++) {
			cin >> qs[i].b >> qs[i].y >> qs[i].r;
			qs[i].id = i;
		}
		sort(qs + 1, qs + q + 1);
		qp = 1;
		if (c <= 9) {
			long long b, y, r;
			for (int i = 1, lp, rp, dr; i <= n; i++) {
				while (qp <= q && qs[qp].y < x[i]) {
					lp = i - 1, rp = i, dr = 1;
					b = qs[qp].b, y = qs[qp].y, r = qs[qp].r;
						for (int c = 0; c < 2;) {
						if (dr == 1) {
							if (rp > n) break;
							if (r >= x[rp] - y) {
								r -= x[rp] - y, y = x[rp];
								if (b >= a[rp]) b += a[rp], rp++, c = 0;
								else dr = 0, c++;
							} else break;
						} else {
							if (lp <= 0) break;
							if (r >= y - x[lp]) {
								r -= y - x[lp], y = x[lp];
								if (b >= a[lp]) b += a[lp], lp--, c = 0;
								else dr = 1, c++;
							} else break;
						}
					}
					ans[qs[qp].id] = b;
					qp++;
					//cout << 1 << endl;
				}
			}
			while (qp <= q) {
				ans[qs[qp].id] = qs[qp].b;
				qp++;
			}
			for (int i = 1; i <= q; i++) cout << ans[i] << ' ';
			cout << '\n';
		} else if (c <= 12) {
			for (int i = 1; i <= n; i++) pa[i] = pa[i - 1] + a[i];
			long long b, y, r;
			for (int i = 1, lp, rp, dr, v; i <= n; i++) {
				while (qp <= q && qs[qp].y < x[i]) {
					lp = i - 1, rp = i, dr = 1;
					b = qs[qp].b, y = qs[qp].y, r = qs[qp].r;
						for (int c = 0; c < 2;) {
						if (dr == 1) {
							if (rp > n) break;
							if (b >= 30) {
								v = lower_bound(x + rp, x + n + 1, y + r + 1) - x - 1;
								b += pa[v] - pa[rp - 1];
								break;
							}
							if (r >= x[rp] - y) {
								r -= x[rp] - y, y = x[rp];
								if (b >= a[rp]) b += a[rp], rp++, c = 0;
								else dr = 0, c++;
							} else break;
						} else {
							if (lp <= 0) break;
							if (b >= 30) {
								v = lower_bound(x + rp, x + n + 1, y - r) - x;
								b += pa[lp] - pa[v - 1];
								break;
							}
							if (r >= y - x[lp]) {
								r -= y - x[lp], y = x[lp];
								if (b >= a[lp]) b += a[lp], lp--, c = 0;
								else dr = 1, c++;
							} else break;
						}
					}
					ans[qs[qp].id] = b;
					qp++;
					//cout << 1 << endl;
				}
			}
			while (qp <= q) {
				ans[qs[qp].id] = qs[qp].b;
				qp++;
			}
			for (int i = 1; i <= q; i++) cout << ans[i] << ' ';
			cout << '\n';
		} else if (c <= 14) {
			long long b, y, r;
			for (int i = 1, lp, rp, dr; i <= n; i++) {
				while (qp <= q && qs[qp].y < x[i]) {
					lp = i - 1, rp = i, dr = 1;
					b = qs[qp].b, y = qs[qp].y, r = qs[qp].r;
						for (int c = 0; c < 2;) {
						if (dr == 1) {
							if (rp > n) break;
							if (r >= x[rp] - y) {
								r -= x[rp] - y, y = x[rp];
								if (b >= a[rp]) b += a[rp], rp++, c = 0;
								else dr = 0, c++;
							} else break;
						} else {
							if (lp <= 0) break;
							if (r >= y - x[lp]) {
								r -= y - x[lp], y = x[lp];
								if (b >= a[lp]) b += a[lp], lp--, c = 0;
								else dr = 1, c++;
							} else break;
						}
					}
					ans[qs[qp].id] = b;
					qp++;
					//cout << 1 << endl;
				}
			}
			while (qp <= q) {
				ans[qs[qp].id] = qs[qp].b;
				qp++;
			}
			for (int i = 1; i <= q; i++) cout << ans[i] << ' ';
			cout << '\n';
		} else if (c <= 17) {
			for (int i = 1; i <= n; i++) pa[i] = pa[i - 1] + a[i];
			for (int i = 1; i <= n; i++) g[i] = max(g[i - 1], a[i] - pa[i - 1]);
			while (qp <= q) {
				ans[qs[qp].id] = qs[qp].b + pa[binary(qs[qp].b, qs[qp].y + qs[qp].r)];
				qp++;
			}
			for (int i = 1; i <= q; i++) cout << ans[i] << ' ';
			cout << '\n';
		} else {
			for (int i = 1, lp, rp, dr, v; i <= n; i++) {
				while (qp <= q && qs[qp].y < x[i]) {
					lp = i - 1, rp = i, dr = 1;
					b = qs[qp].b, y = qs[qp].y, r = qs[qp].r;
						for (int c = 0; c < 2;) {
						if (dr == 1) {
							if (rp > n) break;
							if (r >= x[rp] - y) {
								r -= x[rp] - y, y = x[rp];
								if (b >= a[rp]) b += a[rp], rp++, c = 0;
								else dr = 0, c++;
							} else break;
						} else {
							if (lp <= 0) break;
							if (r >= y - x[lp]) {
								r -= y - x[lp], y = x[lp];
								if (b >= a[lp]) b += a[lp], lp--, c = 0;
								else dr = 1, c++;
							} else break;
						}
					}
					ans[qs[qp].id] = b;
					qp++;
				}
			}
			while (qp <= q) {
				ans[qs[qp].id] = qs[qp].b;
				qp++;
			}
			for (int i = 1; i <= q; i++) cout << ans[i] << ' ';
			cout << '\n';
		} 
	}
	
	return 0;
}
