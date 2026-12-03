#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;
long long n, q, a[N], b[N], c[N], x[N], y[N], r[N], pre[N], suf[N];

void solve () {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	for (int i = 1; i <= q; i++) {
		cin >> b[i] >> y[i] >> r[i];
	}

	for (int i = 1; i <= n; i++) {
		c[i] = 0;
		pre[i] = -1e18;
		suf[i] = -1e18;
	}
	for (int i = 1; i <= n; i++) {
		c[i] = c[i-1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		if (a[i]-c[i+1] > a[pre[i-1]]-c[pre[i-1]+1]) {
			pre[i] = i;
		} else {
			pre[i] = pre[i-1];
		}
	}
	for (int i = n; i >= 1; i--) {
		if (a[i]-c[i-1] > a[suf[i+1]]-c[suf[i+1]-1]) {
			suf[i] = i;
		} else {
			suf[i] = suf[i+1];
		}
	}

	for (int i = 1; i <= q; i++) {
		int L = y[i], R = y[i], X = 0, Y = 0;
		int v = lower_bound (x+1, x+n+1, y[i])-x;
		int f = 1;

		while (r[i] > 0) {
			if (f) {
				int u = suf[v+1];
				if (a[u]c[u-1]+c[v-1] > b[i]) {
					if (x[u]-y[i] >= r[i]) {
						R = r[i];
						int w = lower_bound (x+1, x+n+1, r[i])-x;
						cout << b[i]+c[w]-c[v-1] << " ";
						break;
					} else {
						R = x[u];
						b[i] += c[u-1]-c[v-1];
						r[i] -= 2*(x[u]-y[i]);
					}
				}
				f ^= 1;
			} else {
				int u = pre[v-1];
				if (a[u]-c[v]+c[u] > b[i]) {
					if (y[i]-x[u] >= r[i]) {
						L = y[i]-r[i];
						int w = lower_bound (x+1, x+n+1, y[i]-r[i])-x;
						cout << b[i]+c[v]-c[w] << " ";
						break;
					} else {
						L = x[u];
						b[i] += c[v]-c[u];
						r[i] -= 2*(y[i]-x[u]);
					}
				}
				f ^= 1;
			}
			if (X == L && Y == R) {
				break;
			}
			X = L, Y = R;
		}

		int A = lower_bound (x+1, x+n+1, L)-x;
		int B = lower_bound (x+1, x+n+1, R)-x;
		cout << c[B]-c[A-1] << " ";
	}

	cout << "\n";
}

int main () {

	freopen ("brave.in","r",stdin);
	freopen ("brave.out","w",stdout);

	ios::sync_with_stdio (0);
	cin.tie (0);
	cout.tie (0);

	int c, _;
	cin >> c >> _;

	while (_--) {
		solve ();
	}

	return 0;
}
