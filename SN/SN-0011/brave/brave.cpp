#include <bits/stdc++.h>
using namespace std;

namespace gxk {
	void main() ;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	gxk::main();
	return 0;
}

// ---

#define int long long
#define rep(x, l, r) for (int x = (l); x <= (r); x++)
#define per(x, r, l) for (int x = (r); x >= (l); x--)

namespace Maky {
	template <typename T> inline void chkmin(T &x, T y) {
		x = (x < y ? x : y);
		return ;
	}
	template <typename T> inline void chkmax(T &x, T y) {
		x = (x > y ? x : y);
		return ;
	}
} using namespace Maky;

namespace gxk {
	constexpr int maxn = 500010;
	
	int n, m, st[20][maxn], a[maxn], x[maxn], sum[maxn], C, T, mn, mx, Ans;
	
	inline int get(int l, int r) {
		int k = __lg(r - l + 1);
		return max(st[k][l], st[k][r - (1 << k) + 1]);
	}
	void walkl(int b, int p, int t) ;
	void walkr(int b, int p, int t) {
		if (p == n + 1) return ;
//		cout << "r: " << b << ' ' << p << ' ' << t << '\n';
		if (t < 0) return ;
		if (b < a[mx] && b < a[mn]) return ;
		int l = p, r = n;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (get(p, mid) <= b) l = mid + 1;
			else r = mid - 1;
		}
		if (r < p) {
			walkl(b, mn, t - x[p] + x[mn]);
			return ;
		}
		if (t >= x[r] - x[p]) {
			b += sum[r] - sum[p - 1];
			chkmax(Ans, b);
			t -= x[r] - x[p];
			p = r;
			mx = p + 1;
		} else {
			int L = p, R = r;
			while (L <= R) {
				int mid = (L + R) / 2;
				if (x[mid] - x[p] > t) R = mid - 1;
				else L = mid + 1;
			}
			r = R;
			b += sum[r] - sum[p - 1];
			chkmax(Ans, b);
			t -= x[r] - x[p];
			p = r;
			mx = p + 1;
			return ;
		}
		if (p == n) return ;
		else walkr(b, p + 1, t - x[p + 1] + x[p]);
	}
	void walkl(int b, int p, int t) {
//		cout << "l: " << b << ' ' << p << ' ' << t << '\n';
		if (!p) return ;
		if (t < 0) return ;
		if (b < a[mx] && b < a[mn]) return ;
		int l = 1, r = p;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (get(mid, p) > b) l = mid + 1;
			else r = mid - 1;
		}
		if (l > p) {
			walkr(b, mx, t - x[mx] + x[p]);
			return ;
		}
		if (t >= x[p] - x[l]) {
			b += sum[p] - sum[l - 1];
			chkmax(Ans, b);
			t -= x[p] - x[l];
			p = l;
			mn = p - 1;
		} else {
			int L = l, R = p;
			while (L <= R) {
				int mid = (L + R) / 2;
				if (x[p] - x[mid] <= t) R = mid - 1;
				else L = mid + 1;
			}
			l = L;
//			cout << l << '\n';
			b += sum[p] - sum[l - 1];
			chkmax(Ans, b);
			t -= x[p] - x[l];
			p = l;
			mn = p - 1;
			return ;
		}
		if (p == 1) return ;
		else walkl(b, p - 1, t - x[p] + x[p - 1]);
	}
	/*
0 1
6 1
28 2 2 3 30 8
-574653621 84513127 620140698 796581145 929966792 935134949
3 405455911 608767849200751

	*/
	void main() {
		cin >> C >> T;
		while (T--) {
			cin >> n >> m;
			rep (i, 1, n) cin >> a[i], st[0][i] = a[i], sum[i] = sum[i - 1] + a[i];
			rep (i, 1, n) cin >> x[i];
			rep (j, 1, 19) {
				per (i, n - (1 << j) + 1, 0) {
					st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
				}
			}
			a[0] = a[n + 1] = 1e18;
			while (m--) {
				int b, p, t;
				cin >> b >> p >> t;
				int id = lower_bound(x + 1, x + 1 + n, p) - x;
				t -= x[id] - p;
				mn = id - 1, mx = id;
//				cout << id << '\n';
				p = id;
				Ans = b;
				walkr(b, p, t);
				cout << Ans;
				if (m) cout << ' ';
			}
			if (T) cout << '\n';
		}
		
		return ;
	}
}
