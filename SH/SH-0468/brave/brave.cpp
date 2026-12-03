#include <iostream>
#include <algorithm>
using namespace std;
int c, t, n, q, a[500005], x[500005], b, y;
long long ttl;
int len, sorted[500005], tree[2000005];
int findidx(int num) {
	int l = 1, r = len;
	while (l < r) {
		const int mid = (l + r) / 2;
		if (sorted[mid] >= num)
			r = mid;
		else l = mid + 1;
	}
	if (sorted[l] < num)
		return len + 1;
	else return l;
}
int findidx1(long long num) {
	int l = 1, r = n;
	while (l < r) {
		const int mid = (l + r) / 2;
		if (x[mid] >= num)
			r = mid;
		else l = mid + 1;
	}
	if (x[l] < num)
		return n + 1;
	else return l;
}
int findidx2(long long num) {
	int l = 1, r = n;
	while (l < r) {
		const int mid = (l + r) / 2;
		if (x[mid + 1] <= num)
			l = mid + 1;
		else r = mid;
	}
	if (x[l] > num) return 0;
	else return l;
}
bool flag;
void build(int rt, int l, int r) {
	if (flag) tree[rt] = n + 5;
	else tree[rt] = 0;
	if (l == r) return;
	const int mid = (l + r) / 2;
	build(rt * 2, l, mid);
	build(rt * 2 + 1, mid + 1, r);
}
int tgt, val;
void update(int rt, int l, int r) {
	tree[rt] = val;
	if (l == r) return;
	const int mid = (l + r) / 2;
	if (tgt <= mid) update(rt * 2, l, mid);
	else update(rt * 2 + 1, mid + 1, r);
}
int lf;
int query(int rt, int l, int r) {
	if (lf > r) {
		if (flag) return n + 5;
		else return 0;
	}
	if (lf <= l) return tree[rt];
	const int mid = (l + r) / 2;
	if (flag) return min(query(rt * 2, l, mid), 
		query(rt * 2 + 1, mid + 1, r));
	else return max(query(rt * 2, l, mid), 
		query(rt * 2 + 1, mid + 1, r));
}
int lst[500005], nxt[500005];
long long sum[500005];
void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; ++i) {
		scanf("%d", a + i);
		sorted[i] = a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i)
		scanf("%d", x + i);
	sort(sorted + 1, sorted + n + 1);
	len = unique(sorted + 1, sorted + n + 1) - sorted - 1;
	flag = false;
	build(1, 1, len);
	for (val = 1; val <= n; ++val) {
		lf = findidx(a[val] * 2);
		if (lf > len) lst[val] = 0;
		else lst[val] = query(1, 1, len);
		tgt = findidx(a[val]);
		update(1, 1, len);
	}
	flag = true;
	build(1, 1, len);
	for (val = n; val; --val) {
		lf = findidx(a[val] * 2);
		if (lf > len) nxt[val] = 0;
		else {
			nxt[val] = query(1, 1, len);
			if (nxt[val] > n) nxt[val] = 0;
		}
		tgt = findidx(a[val]);
		update(1, 1, len);
	}
	while (q--) {
		scanf("%d%d%lld", &b, &y, &ttl);
		bool o = false;
		int r = findidx1(y), l = r - 1;
		if (r > n || x[r] - y > ttl) {
			printf("%d ", b);
			continue;
		}
		ttl -= x[r] - y;
		bool fst = true;
		long long ans = b;
		if (!ttl && ans >= a[r]) ans += a[r];
		while (ttl) {
			if (o) {
				if (!l || ans < a[l]) break;
				while (lst[l]) {
					if (ans < a[l]) break;
					if (x[l] - x[lst[l]] > ttl) {
						const int fin = findidx1(x[l] - ttl);
						ans += sum[l] - sum[fin - 1];
						ttl = 0;
						break;
					}
					ttl -= x[l] - x[lst[l]];
					ans += sum[l] - sum[lst[l]];
					l = lst[l];
				}
				if (!lst[l] && ans >= a[l]) {
					const int fin = findidx1(x[l] - ttl);
					ans += sum[l] - sum[fin - 1];
					ttl = 0;
				}
			}
			else {
				if (ans < a[r] && !fst) break;
				while (nxt[r]) {
					if (ans < a[r]) break;
					if (x[nxt[r]] - x[r] > ttl) {
						const int fin = findidx2(x[r] + ttl);
						ans += sum[fin] - sum[r - 1];
						ttl = 0;
						break;
					}
					ttl -= x[nxt[r]] - x[r];
					ans += sum[nxt[r] - 1] - sum[r - 1];
					r = nxt[r];
				}
				if (!nxt[r] && ans >= a[r]) {
					const int fin = findidx2(x[r] + ttl);
					ans += sum[fin] - sum[r - 1];
					ttl = 0;
				}
			}
			if (x[r] - x[l] > ttl) break;
			ttl -= x[r] - x[l];
			if (!ttl) {
				if (o && ans >= a[r]) ans += a[r];
				if (!o && ans >= a[l]) ans += a[l];
			}
			o = !o; fst = false;
		}
		printf("%lld ", ans);
	}
	printf("\n");
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}
