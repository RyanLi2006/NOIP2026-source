#include <bits/stdc++.h>

using namespace std;
using i64 = long long;
const int N = 5e5 + 10;

struct ST {
	int n;
	i64 f[20][N];
	
	void pre(int n_) {
		n = n_;
		for (int j = 0; (1 << j) <= n; j++)
			for (int i = 1; i <= n; i++)
				f[j][i] = 0;
	}

	void init(int i, i64 v) { f[0][i] = v; }
	void build() {
		for (int j = 1; (1 << j) <= n; j++)
			for (int i = 1; i + (1 << j) - 1 <= n; i++)
				f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << (j - 1))]);
	}
	i64 qmax(int l, int r) {
		int k = __lg(r - l + 1);
		return max(f[k][l], f[k][r - (1 << k) + 1]);
	}
} c, d;

int n, q, a[N], x[N];
i64 s[N], sx[N];

void solve() {
	cin >> n >> q, c.pre(n), d.pre(n);
	
	for (int i = 1; i <= n; i++)
		cin >> a[i], s[i] = s[i - 1] + a[i], c.init(i, a[i] - s[i - 1]), d.init(i, a[i] + s[i]);
	c.build(), d.build();
	
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
		if (i > 1) sx[i] = sx[i - 1] + x[i] - x[i - 1];
	}
	sx[n + 1] = sx[n] + x[n];
	
	while (q--) {
		i64 b, r; int y; cin >> b >> y >> r;
		int i = upper_bound(x + 1, x + n + 1, y) - x;
		
		if (x[i] - y > r || i == n + 1) {
			cout << b << " ";
			continue;
		}
		r -= (x[i] - y);
		
		bool ok = true;
		int L = i - 1, R = i;
		while (1) {
			bool okL = false, okR = false;
			
			int lo = R, hi = n, p = 0;
			while (lo <= hi) {
				int mid = lo + hi >> 1;
				if (c.qmax(R, mid) <= b - s[R - 1] && sx[mid] - sx[R] <= r) p = mid, lo = mid + 1;
				else hi = mid - 1;
			}
			
			if (p) {
				okR = true;
				b += s[p] - s[R - 1];
				i64 T = sx[p + 1] - sx[R];
				if (ok) T = sx[p] - sx[R];
				if (r < 2 * T || p == n) break;
				r -= 2 * T, R = p + 1;
			}
			
			lo = 1, hi = L, p = 0;
			while (lo <= hi) {
				int mid = lo + hi >> 1;
				if (d.qmax(mid, L) <= b + s[L] && sx[i] - sx[mid] <= r) p = mid, hi = mid - 1;
				else lo = mid + 1;
			}
			
			if (p) {
				okL = true;
				b += s[L] - s[p - 1];
				i64 T = sx[L] - sx[p - 1];
				if (ok) T = sx[L] - sx[p];
				if (r < 2 * T || p == 1) break;
				r -= 2 * T, L = p - 1;
			}
			
			ok = false;
			if (!okL && !okR) break;
		}
		
		cout << b << " ";
	}
	
	cout << "\n";
}

int main() {
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(false), cin.tie(nullptr);
	
	int C, t; cin >> C >> t; while (t--) solve();
	
	return 0;
}
