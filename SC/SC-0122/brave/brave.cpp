#include<bits/stdc++.h>
#define int long long
using namespace std;
#define N 500005
int cid, T, n, m, ans, a[N], x[N], s[N], L[N], R[N], st[N], inf = 2e18;
signed main() {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0), cout.tie (0);
	cin >> cid >> T;
	while (T--) {
		cin >> n >> m, x[0] = -inf, x[n + 1] = inf;
		for (int i = 1; i <= n; i++) { cin >> a[i], s[i] = s[i - 1] + a[i]; }
		for (int i = 1; i <= n; i++) { cin >> x[i], L[i] = R[i] = st[i] = 0; }
		for (int i = 1, j = 0; i <= n; i++) {
			while (j && a[st[j]] < a[i]) { R[st[j]] = i, j--; }
			st[++j] = i;
		}
		for (int i = n, j = 0; i; i--) {
			while (j && a[st[j]] < a[i]) { L[st[j]] = i, j--; }
			st[++j] = i;
		}
		for (int i = 1, b, y, r; i <= m; i++) {
			cin >> b >> y >> r;
			int pr = upper_bound (x + 1, x + n + 2, y) - x, pl = pr - 1, fl = 0;
nxtr:
			if (x[pr] - y > r) {goto out; }
			r -= (x[pr] - y), y = x[pr];
			if (b < a[pr]) { if (fl) goto out; else { fl = 1; goto nxtl;} }
			b += a[pr], fl = 0;
			while (R[pr] && r >= x[R[pr]] - x[pr]) {
				r -= x[R[pr]] - x[pr];
				b += s[R[pr] - 1] - s[pr];
				pr = R[pr], y = x[pr];
				if (a[pr] > b) {fl = 1; goto nxtl; }
				else { b += a[pr]; }
			}
			while (pr < n && r >= x[pr + 1] - x[pr]) { r -= x[pr + 1] - x[pr], pr++, b += a[pr], y = x[pr]; }
			goto out;
nxtl:
			if (r < y - x[pl]) { goto out; }
			r -= (y - x[pl]), y = x[pl];
			if (b < a[pl]) { if (fl) goto out; else { fl = 1; goto nxtr;} }
			b += a[pl], fl = 0;
			while (L[pl] && r >= x[pl] - x[L[pl]]) {
				r -= x[pl] - x[L[pl]];
				b += s[pl - 1] - s[L[pl]];
				pl = L[pl], y = x[pl];
				if (a[pl] > b) {fl = 1; goto nxtr; }
				else { b += a[pl]; }
			}
			while (pl > 1 && r >= x[pl] - x[pl - 1]) { r -= x[pl] - x[pl - 1], pl--, b += a[pl], y = x[pl]; }
			goto out;
out:
			cout << b << (i == m ? '\n' : ' ');
		}
	}
	return 0;
}