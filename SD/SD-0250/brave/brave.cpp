#include <bits/stdc++.h>
#define ll long long
#define ls (u << 1)
#define rs (u << 1 | 1)
using namespace std;
const int N = 5e5 + 5;
int id, T, n, q;
ll s1[N], s2[N], a[N], x[N], t[N << 2];
queue<int> q1, q2;
inline ll read () {
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
		x = (x << 1ll) + (x << 3ll) + (ch ^ 48ll), ch = getchar();
	return x * f;
}
inline void write (ll x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + 48);
}
void build (int u, int l, int r) {
	if (l == r) {
		t[u] = a[l] - s1[l - 1];
		return;
	}
	int mid = (l + r) >> 1;
	build(ls, l, mid), build(rs, mid + 1, r);
	t[u] = max(t[ls], t[rs]);
}
ll qry (int u, int l, int r, int L, int R) {
	if (L <= l && r <= R) return t[u];
	int mid = (l + r) >> 1;
	if (R <= mid) return qry(ls, l, mid, L, R);
	if (L > mid) return qry(rs, mid + 1, r, L, R);
	return max(qry(ls, l, mid, L, R), qry(rs, mid + 1, r, L, R));
}
void solve () {
	n = read(), q = read(), x[0] = -1e16, x[n + 1] = 1e16;
	for (int i = 1; i <= n; ++i) a[i] = read();
	for (int i = 1; i <= n; ++i) x[i] = read();
	if (id <= 9) { // 36 pts
		while (q--) {
			ll b = read(), y = read(), r = read();
			while (q1.size()) q1.pop();
			while (q2.size()) q2.pop();
			int p = upper_bound(x + 1, x + n + 1, y) - x, f = 1;
			for (int i = p - 1; ~i; --i) q1.push(i);
			for (int i = p; i <= n + 1; ++i) q2.push(i);
			while (true) {
				int pl = q1.front(), pr = q2.front();
				while (q2.size()) {
					int t = q2.front();
					if (x[t] - y > r) {f = 0; break;}
					r -= x[t] - y, y = x[t];
					if (a[t] <= b) b += a[t], q2.pop();
					else break;
				}
				if (!f) break;
				while (q1.size()) {
					int t = q1.front();
					if (y - x[t] > r) {f = 0; break;}
					r -= y - x[t], y = x[t];
					if (a[t] <= b) b += a[t], q1.pop();
					else break;
				}
				if (!f) break;
				int _pl = q1.front(), _pr = q2.front();
				if (pl == _pl && pr == _pr) break;
			}
			write(b), putchar(' ');
		}
		puts("");
		return;
	}
	if (id >= 15 && id <= 17) { // 12 pts
		for (int i = 1; i <= n; ++i)
			s1[i] = s1[i - 1] + a[i];
		s2[1] = 0;
		for (int i = 2; i <= n; ++i)
			s2[i] = s2[i - 1] + x[i] - x[i - 1];
		build(1, 1, n);
		while (q--) {
			ll b = read(), y = read(), r = read();
			if (x[1] - y > r || a[1] > b) {
				write(b), putchar(' ');
				continue;
			}
			int L = 1, R = n, p;
			while (L <= R) {
				int mid = (L + R) >> 1;
				if (s2[mid] + x[1] - y <= r) L = mid + 1, p = mid;
				else R = mid - 1;
			}
			L = 1, R = p;
			while (L <= R) {
				int mid = (L + R) >> 1;
				if (qry(1, 1, n, 1, mid) <= b) L = mid + 1, p = mid;
				else R = mid - 1;
			}
			write(b + s1[p]), putchar(' ');
		}
		puts("");
		return;
	}
}
int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	id = read(), T = read();
	while (T--) solve();
	return 0;
}
