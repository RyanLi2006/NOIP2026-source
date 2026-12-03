#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr int N = 5e5 + 10;
namespace Solver {
	struct dw {
		i64 x, a;
		dw () {
			x = a = 0;
		}
		bool operator<(const dw &otr) {
			return x < otr.x;
		}
	};
	
	int n, q;
	dw v[N];
	i64 pre[N], suf[N];
	
	i64 qs(int l, int r) {
		if (l > r) return 0;  
		return pre[r] - pre[l - 1];
	}
	i64 ql(int l, int r) {
		if (l > r) return 0;
		return 1ll * v[r].x - v[l].x;
	}
	
	struct Segt_r {
		i64 Max[N << 2];
		void build(int u = 1, int l = 1, int r = n) {
			if (l == r) {
				Max[u] = 1ll * v[l].a - pre[l - 1];
				return;
			}
			const int mid = (l + r) >> 1;
			build(u << 1, l, mid);
			build(u << 1 | 1, mid + 1, r);
			Max[u] = min(Max[u << 1], Max[u << 1 | 1]);	
		}
		int query(int s, i64 val, int u = 1, int l = 1, int r = n) {
			if (l == r) {
				if (Max[u] <= val && l != s) {
					return l;
				} else {
					return -1;
				}
			} 
			const int mid = (l + r) >> 1;
			if (s >= mid) {
				return query(s, val, u << 1 | 1, mid + 1, r);
			}
			if (val >= Max[u << 1]) {
				return max(mid, query(s, val, u << 1 | 1, mid + 1, r));
			}
			return query(s, val, u << 1, l, mid);
		}
	} segr;
	
	struct Segt_l {
		i64 Max[N << 2];
		void build(int u = 1, int l = 1, int r = n) {
			if (l == r) {
				Max[u] = v[l].a - suf[l + 1];
				return;
			}
			const int mid = (l + r) >> 1;
			build(u << 1, l, mid);
			build(u << 1 | 1, mid + 1, r);
			Max[u] = min(Max[u << 1], Max[u << 1 | 1]);	
		}
		int query(int s, i64 val, int u = 1, int l = 1, int r = n) {
			if (l == r) {
				if (Max[u] <= val && l != s) {
					return l;
				} else {
					return 1e9;
				}
			} 
			const int mid = (l + r) >> 1;
			if (s <= mid + 1) {
				return query(s, val, u << 1, l, mid);
			}
			if (val >= Max[u << 1 | 1]) {
				return min(mid + 1, query(s, val, u << 1, l, mid));
			}
			return query(s, val, u << 1 | 1, mid + 1, r);
		}
	} segl;
	
	void solve() {
		memset(pre, 0, sizeof pre);
		memset(suf, 0, sizeof suf);
		for (int i = 0; i < N; ++i) v[i].x = v[i].a = 0;
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			i64 a;
			cin >> a;
			v[i].a = a;
		} 
		for (int i = 1; i <= n; ++i) {
			i64 x;
			cin >> x;
			v[i].x = x; 
		}
		sort(v + 1, v + 1 + n);
		for (int i = 1; i <= n; ++i) {
			pre[i] = pre[i - 1] + v[i].a;
		}
		for (int i = n; i >= 1; --i) {
			suf[i] = suf[i + 1] + v[i].a;
		}
		segr.build();
		segl.build();
		for (int i = 1; i <= q; ++i) {
			i64 b;
			i64 y;
			i64 r;
			cin >> b >> y >> r;
			dw it;
			it.x = y;
			int L = lower_bound(v + 1, v + 1 + n, it) - v;
			int R = L - 1;
//			cout << "L R " << L << ' ' << R << '\n';
			if (L > n) {
				cout << b << ' ';
				continue;
			}
			i64 Lx = y, Rx = y;
			bool flagr = false, flagl = false;
			for (int j = 1; true; ++j) {
				if (flagl && flagr) break;
				if (j & 1) {
					int to = segr.query(Rx, b - pre[R]);
//					cout << "to " << to << '\n';
					if (to == -1) {
						r -= v[R + 1].x - y;
						y = v[R + 1].x;
						flagr = true;
						continue;
					}
					if (v[to].x - y > r) {
						it.x = y + r;
						int tto = lower_bound(v + 1, v + 1 + n, it) - v;
						if (v[tto].x != y + r) tto--;
						if (tto > R) {
							b += qs(R + 1, tto);
						}
						break;
					} else {
						b += qs(R + 1, to);
						r -= v[to].x - y;
						y = v[to].x;
						flagr = false;
						if (to == n) {
							break;
						}
						Rx = y;
						R = to;
					}	
				} else {
					int to = segl.query(Lx, b - suf[L]);
					if (to == 1e9) {
						r -= y - v[L - 1].x;
						y = v[L - 1].x;
						flagl = true;
						continue;
					}
					if (y - v[to].x > r) {
						it.x = y - r;
						int tto = lower_bound(v + 1, v + 1 + n, it) - v;
						if (tto < L) {
							b += qs(tto, L - 1);
						}
						break;
					} else {
						b += qs(to, L - 1);
						r -= y - v[to].x;
						y = v[to].x;
						flagl = false;
						if (to == 1) {
							break;
						}
						Lx = y;
						L = to;
					}
				}
			}
//			cout <<"------";
			cout << b << ' ';
		}
		cout << '\n';
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(false), cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--) {
//		cout << "----------" << t << '\n';
		Solver::solve();	
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 1
16 5 1 4 17
1 2 4 5 6
3 3 100

0 1
11 1
159 57 27 13 5 1 4 17 31 1000 11
-1 1 2 3 4 6 7 8 9 10 11
3 5 1000
*/
