#include <bits/stdc++.h>
using namespace std;
const long long N = 5e5 + 5;
long long c, T, n, q, a[N], x[N], b, y, t, l[N], r[N], lst, sum[N];
long long cnt, vis[N], cur, poi, pre[N];
void sol() {
	cin >> n >> q;
	for (long long i = 1; i <= n; i++) cin >> a[i];
	for (long long i = 1; i <= n; i++) cin >> x[i];
	if (c >= 15 && c <= 17) {
		for (long long i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
		for (long long i = 1; i <= n; i++) pre[i] = max(pre[i - 1], a[i] - sum[i - 1]);
		while (q--) {
			cin >> b >> y >> t;
			long long u = upper_bound(x + 1, x + 1 + n, t + abs(x[1] - y)) - x - 1;
			long long v = upper_bound(pre + 1, pre + 1 + u, b) - pre - 1;
			cout << b + sum[v] << ' ';
		}
		cout << '\n';
		return;
	}
	while (q--) {
		++cnt;
		cin >> b >> y >> t;
		cur = upper_bound(x + 1, x + 1 + n, y) - x;
		poi = 1;
		lst = cur - 1;
		t -= x[cur] - y;
		while (t >= 0) {
			if (cur < 1 || cur > n || (vis[cur] == cnt && b < a[cur])) break;
			if (poi == 1) {
				if (vis[cur] < cnt) {
					vis[cur] = cnt;
					l[cur] = lst;
					r[cur] = cur + 1;
				}
				if (b >= a[cur]) {
					y = x[cur];
					b += a[cur];
					r[lst] = r[cur];
					l[r[lst]] = lst;
					cur = r[lst];
					t -= abs(x[cur] - y);
				} else {
					poi *= -1;
					y = x[cur];
					lst = cur;
					cur = l[cur];
					r[cur] = lst;
					t -= abs(y - x[cur]);
				}
			} else {
				if (vis[cur] < cnt) {
					r[cur] = lst;
					l[cur] = cur - 1;
					vis[cur] = cnt;
				}
				if (b >= a[cur]) {
					b += a[cur];
					y = x[cur];
					l[r[cur]] = l[cur];
					r[l[cur]] = r[cur];
					cur = l[cur];
					lst = r[cur];
					t -= abs(y - x[cur]);
				} else {
					poi *= -1;
					y = x[cur];
					lst = cur;
					cur = r[lst];
					l[r[lst]] = lst;
					t -= abs(y - x[cur]);
				}
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> T;
	while (T--) sol();
	return 0;
}
