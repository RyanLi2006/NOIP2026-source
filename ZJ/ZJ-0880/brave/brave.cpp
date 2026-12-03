#include <bits/stdc++.h>
using namespace std;

using i32 = int; using i64 = long long;
#define For(i, l, r) for (i32 i = (l); i <= (r); ++i)
#define Fep(i, l, r) for (i32 i = (l); i >= (r); --i)

const i32 N = 5e5 + 5;

i32 n, q;


struct ST {
	i64 st[20][N];

	inline void init() {
		For (j, 1, 19)
			For (i, 1, n - (1 << j) + 1)
				st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]);
	}
	inline i64 query(i32 l, i32 r) {
		if (l > r) return -1e18;
		i32 p = __lg(r - l + 1);
		return max(st[p][l], st[p][r - (1 << p) + 1]);
	}
};

ST g, rg;

i64 s[N];

i32 a[N], x[N];

inline bool go(i64& a, i32& nw, i64& R, i32 l, i32 r, i32 op) {
	if (op == 1) {
		if (l > r) return 1;
		if (x[r] - nw <= R) {
			R -= x[r] - nw;
			a += s[r] - s[l - 1];
			nw = x[r];
			return 1;
		}
		i32 q = upper_bound(x + l, x + 1 + r, nw + R) - x - 1;
		nw += R;
		a += s[q] - s[l - 1];
		R = 0;
		return 0;
	}
	if (l > r) return 1;
	//从r到l
	if (nw - x[l] <= R) {
		R -= nw - x[l];
		a += s[r] - s[l - 1];
		nw = x[l];
		return 1;
	}
	//x[q]>=nw-R
	i32 q = lower_bound(x + l, x + 1 + r, nw - R) - x;
	nw -= R;
	a += s[r] - s[q - 1];
	R = 0;
	return 0;
}

inline void solve() {
	cin >> n >> q;
	For (i, 1, n) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	For (i, 1, n) {
		g.st[0][i] = a[i] - s[i - 1];
		rg.st[0][i] = a[i] + s[i];
	}
	g.init(), rg.init();

	For (i, 1, n) cin >> x[i];

	For (i, 1, q) {
		i64 a; i32 nw; i64 r;
		cin >> a >> nw >> r;
		i32 op = 1;

		i32 L = lower_bound(x + 1, x + 1 + n, nw) - x;
		i32 R = L - 1;

		bool vis = 1;

		while (1) {
			if (op == 1) {

				if (R < n && a < ::a[R + 1]) {
					vis = 1;
					op = -1;
					r -= x[R + 1] - nw;
					nw = x[R + 1];
					if (r < 0) break;
					continue;
				}

				vis = 0;
				
				//正向走，找到f，其中R已经被删掉
				i32 f = R;
				if (g.query(R + 1, n) > a - s[f]) {
					i32 ll = R, rr = n, mid;
					while (ll < rr) {
						mid = ll + rr >> 1;
						if (g.query(R + 1, mid) > a - s[f]) rr = mid;
						else ll = mid + 1;
					}
					i32 p = ll;
					if (go(a, nw, r, R + 1, p - 1, 1)) {
						op = -1, r -= x[p] - nw;
						nw = x[p], R = p - 1;
						if (r < 0) break;
					} else break;
				} else {
					go(a, nw, r, R + 1, n, 1);
					break;
				}

			} else {
				if (L > 1 && a < ::a[L - 1]) {
					if (vis) break;
					op = 1, r -= nw - x[L - 1];
					nw = x[L - 1];
					if (r < 0) break;
					continue;
				}

				i32 f = L;
				if (rg.query(1, L - 1) > a + s[f - 1]) {
					i32 ll = 1, rr = L, mid;
					while (ll < rr) {
						mid = ll + rr + 1 >> 1;
						if (rg.query(mid, L - 1) > a + s[f - 1]) ll = mid;
						else rr = mid - 1;
					}
					i32 p = ll;
					if (go(a, nw, r, p + 1, L - 1, -1)) {
						op = 1, r -= nw - x[p];
						nw = x[p], L = p + 1;
						if (r < 0) break;
					} else break;
				} else {
					go(a, nw, r, 1, L - 1, -1);
					break;
				}
			}
		}

		cout << a << " \n"[i == q];
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	i32 c, t; cin >> c >> t;
	while (t--) solve();
}