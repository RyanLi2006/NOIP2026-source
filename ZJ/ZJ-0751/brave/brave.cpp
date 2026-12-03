#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[500005], x[500005], g[500005], w[500005], pre_a[500005];
int n, q;
int bs(int l, int r, int k) {
	while (l < r) {
		int mid = (l + r + 1) >> 1;
		if (x[mid] > k) r = mid - 1;
		else l = mid;
	}
	return l;
}
void check(int &dft, int pos, int tim) {
	int L = 0, R = n + 1;
	while (L + 1 < R) {
		int mid = (L + R) >> 1;
		if (g[mid] <= dft && tim >= abs(pos - x[mid])) L = mid;
		else R = mid;
	}
	dft += pre_a[L];
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c, T;
	cin >> c >> T;
	if (15 <= c && c <= 17) {
		while (T--) {
			cin >> n >> q;
			for (int i = 1; i <= n; i++) cin >> a[i], pre_a[i] = pre_a[i - 1] + a[i];
			for (int i = 1; i <= n; i++) cin >> x[i];
			g[0] = 0;
			for (int i = 1; i <= n; i++) {
				g[i] = max(g[i - 1], a[i] - pre_a[i - 1]);
			}
			while (q--) {
				int dft, pos, tim;
				cin >> dft >> pos >> tim;
				check(dft, pos, tim);
				cout << dft << " ";
			}
			cout << '\n';
		}
		return 0;
	}
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		x[n + 1] = 1e17;
		x[0] = -1e17;
		while (q--) {
			int dft, pos, tim;
			cin >> dft >> pos >> tim;
			int c = bs(0, n + 1, pos);
			int L = -1, R = -1, fx = 1;
			while (tim >= 0) {
				if (fx) {
					if (R == -1) R = c + 1;
					else if (R > n) break;
					tim -= abs(pos - x[R]);
					pos = x[R];
					if (tim < 0) break;
					for (int i = R; i <= n; i++) {
						if (dft >= a[i]) {
							dft += a[i];
							tim -= abs(pos - x[i + 1]);
							pos = x[i + 1];
						} else {
							R = i;
							break;
						}
						if (tim < 0) break;
					}
				} else {
					if (L == -1) L = c;
					else if (L < 1) break;
					tim -= abs(pos - x[L]);
					pos = x[L];
					if (tim < 0) break;
					for (int i = L; i >= 1; i--) {
						if (dft >= a[i]) {
							dft += a[i];
							tim -= abs(pos - x[i - 1]);
							pos = x[i - 1];
						} else {
							L = i;
							break;
						}
						if (tim < 0) break;
					}
				}
				if (tim < 0) break;
				if (a[L] > dft && dft < a[R]) break;
				fx ^= 1;
			}
			cout << dft << " ";
		}
		cout << '\n';
	}
}
