#include <bits/stdc++.h>
#define int long long

using namespace std;
const int maxn = 5e5 + 10;

int n, q;	
int a[maxn], x[maxn], aa[maxn], xx[maxn];
int nxtt[maxn], pree[maxn], nn[maxn], pp[maxn];

int ab(int x) {
	return (x >= 0 ? x : -x);
}

void solvee() {
	for (int i = 0; i <= n + 1; ++i)
		a[i] = aa[i], x[i] = xx[i], nxtt[i] = nn[i], pree[i] = pp[i];
	int b, y, r, f = 1, nxt;
	cin >> b >> y >> r;
	nxt = lower_bound(x + 1, x + n + 1, y) - x;
	if (nxt > n || r < ab(x[nxt] - y)) {
		cout << b << ' ';
		return;
	}
	r -= ab(x[nxt] - y);
	if (b >= a[nxt]) {
		b += a[nxt];
		nxtt[nxt - 1] = nxt + 1;
		pree[nxt + 1] = nxt - 1;
	} else 
		f = -f;
	y = nxt;
	while (r > 0) {
		nxt = (f == 1 ? nxtt[nxt] : pree[nxt]);
		if (nxt < 1 || nxt > n || r < ab(x[nxt] - x[y]) || (b < a[nxtt[y]] && b < a[pree[y]])) {
			cout << b << ' ';
			return;
		}
		r -= ab(x[nxt] - x[y]);
		if (b >= a[nxt]) {
			b += a[nxt];
			nxtt[nxt - 1] = nxt + 1;
			pree[nxt + 1] = nxt - 1;
		} else 
			f = -f;
		y = nxt;
	}
	cout << b << ' ';
	for (int i = 0; i <= n + 1; ++i)
		a[i] = aa[i], x[i] = xx[i], nxtt[i] = nn[i], pree[i] = pp[i];
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i], aa[i] = a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i], xx[i] = x[i];
	for (int i = 0; i <= n + 1; ++i) {
		if (i >= 1 && i < n) nxtt[i] = i + 1;
		else nxtt[i] = 0;
		if (i >= 2 && i <= n) pree[i] = i - 1;
		else pree[i] = 0;
		nn[i] = nxtt[i], pp[i] = pree[i];
	}
	while (q--)
		solvee();
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
		solve();
	return 0;
}
