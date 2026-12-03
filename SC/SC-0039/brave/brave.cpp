#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
long long c, t, n, m, y, r, x[maxn];
long long nxt[maxn], pre[maxn];
long long b, a[maxn], tot = 0, sum[maxn], Max[maxn];
void solve1() {
	while (m--) {
		cin >> b >> y >> r;
		long long pos = lower_bound(x + 1, x + 1 + n, y) - x;
		long long d = 1, lst = 0;
		r -= (x[pos] - y);
		for (long long i = 0; i <= n; i++)
			nxt[i] = i + 1, pre[i + 1] = i;
		while (r >= 0 && 1 <= pos && pos <= n) {
			if (b >= a[pos]) {
				b += a[pos];
				nxt[pre[pos]] = nxt[pos];
				pre[nxt[pos]] = pre[pos];
				lst = 0;
			}
			else {
				d = 1 - d;
				if (lst) break;
				lst = 1;
			}
			if (d) {
				r -= (x[nxt[pos]] - x[pos]);
				pos = nxt[pos];
			}
			else {
				r -= (x[pos] - x[pre[pos]]);
				pos = pre[pos];
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
	return ;
}
void solve2() {
	tot = 0;
	for (long long i = 1; i <= n; i++) {
		sum[i] = sum[i - 1] + a[i];
		Max[i] = max(Max[i - 1], a[i] - tot);
		tot += a[i];
	}
	while (m--) {
		cin >> b >> y >> r;
		long long ed = upper_bound(x + 1, x + 1 + n, y + r) - (x + 1);
		long long pos = upper_bound(Max + 1, Max + 1 + ed, b) - (Max + 1);
		cout << b + sum[pos] << ' ';
	}
	cout << '\n';
	return ;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (long long i = 1; i <= n; i++)
			cin >> a[i];
		for (long long i = 1; i <= n; i++)
			cin >> x[i];
		if (c <= 9) solve1();
		else solve2();
	}
	return 0;
}