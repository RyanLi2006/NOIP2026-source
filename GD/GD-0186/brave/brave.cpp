#include <algorithm>
#include <cstdint>
#include <iostream>
#include <vector>

using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

class Segtree {
private:
	std::vector<i64> mx;
	u32 N, rdf, ldf;
	void _setv(u32 x, u32 lx, u32 rx, u32 p, i64 v) {
		if (lx == rx) {
			mx[x] = v;
			return;
		}
		u32 mid = (lx + rx) >> 1;
		if (p <= mid) {
			_setv(x << 1, lx, mid, p, v);
		} else {
			_setv((x << 1) | 1, mid + 1, rx, p, v);
		}
		mx[x] = std::max(mx[x << 1], mx[(x << 1) | 1]);
	}
	u32 _probeL(u32 x, u32 lx, u32 rx, u32 l, u32 r, i64 v) {
		if (mx[x] <= v) {
			return rdf + 1;
		}
		if (lx == rx) {
			return lx + 1;
		}
		u32 mid = (lx + rx) >> 1;
		u32 ret = rdf + 1;
		if (l <= mid) {
			ret = std::min(ret, _probeL(x << 1, lx, mid, l, r, v));
		}
		if (ret != rdf + 1) {
			return ret;
		}
		if (r > mid) {
			ret = std::min(ret, _probeL((x << 1) | 1, mid + 1, rx, l, r, v));
		}
		return ret;
	}
	u32 _probeR(u32 x, u32 lx, u32 rx, u32 l, u32 r, i64 v) {
		if (mx[x] <= v) {
			return ldf - 1;
		}
		if (lx == rx) {
			return lx - 1;
		}
		u32 mid = (lx + rx) >> 1;
		u32 ret = ldf - 1;
		if (r > mid) {
			ret = std::max(ret, _probeR((x << 1) | 1, mid + 1, rx, l, r, v));
		}
		if (ret != ldf - 1) {
			return ret;
		}
		if (l <= mid) {
			ret = std::max(ret, _probeR(x << 1, lx, mid, l, r, v));
		}
		return ret;
	}
public:
	Segtree(u32 n) : rdf(n), ldf(1) {
		N = 1;
		while (N < n) {
			N <<= 1;
		}
		mx.assign(N << 1, -1e17);
	}
	void setv(u32 p, i64 v) {
		_setv(1, 1, N, p, v);
	}
	u32 probeL(u32 l, u32 r, i64 v) {
		return _probeL(1, 1, N, l, r, v);
	}
	u32 probeR(u32 l, u32 r, i64 v) {
		return _probeR(1, 1, N, l, r, v);
	}
};

void slv(u32 _C) {
	u32 n, q;
	std::cin >> n >> q;
	std::vector<i64> a(n + 2);
	std::vector<i64> x(n + 2);
	for (u32 i = 1; i <= n; ++i) {
		std::cin >> a[i];
	}
	for (u32 i = 1; i <= n; ++i) {
		std::cin >> x[i];
	}
	x[0] = -10000000000000000ll, x[n + 1] = 10000000000000000ll, a[0] = 10000000000000000ll, a[n + 1] = 10000000000000000ll; // 1e16 for inf
	// init
	std::vector<i64> pref(n + 2, 0), suff(n + 2, 0);
	for (u32 i = 1; i <= n + 1; ++i) {
		pref[i] = pref[i - 1] + a[i];
	}
	for (u32 i = n; !(i >> 30); --i) {
		suff[i] = suff[i + 1] + a[i];
	}
	// segtree
	Segtree SL(n), SR(n);
	for (u32 i = 1; i <= n; ++i) {
		SL.setv(i, a[i + 1] - pref[i]);
		SR.setv(i, a[i - 1] - suff[i]);
	}
	while (q--) {
		i64 b;
		i64 rr;
		i32 y;
		std::cin >> b >> y >> rr;
		// find initial position
		if (y > x[n]) {
			std::cout << b << ' ';
			continue;
		}
		u32 L0, R0;
		u32 LLL = 1, RRR = n, MMM;
		while (LLL < RRR) {
			MMM = (LLL + RRR) >> 1;
			if (y <= x[MMM]) {
				RRR = MMM;
			} else {
				LLL = MMM + 1;
			}
		}
		L0 = LLL, R0 = LLL - 1;
		u32 p = L0;
		rr -= x[p] - y;
		bool right = 1;
		u32 lturning0 = n + 2, lturning1 = n + 2, lturning2 = n + 2;
		while (rr >= 0) { // beating
			if (b >= a[p]) {
				// find the farthest beatable monster
				u32 lim;
				i64 curb = b;
				i64 curt = 0;
				if (right) {
					u32 lim1 = SL.probeL(p, n, b - pref[p - 1]);
					u32 L = p, R = n + 1, MID;
					while (L < R) {
						MID = (L + R) >> 1;
						if (x[MID] - x[p] > rr) {
							R = MID;
						} else {
							L = MID + 1;
						}
					}
					lim = std::min(lim1, L);
					curb = b + pref[lim - 1] - pref[p - 1];
					curt = x[lim] - x[p];
				} else {
					u32 lim1 = SR.probeR(1, p, b - suff[p + 1]);
					u32 L = 0, R = p, MID;
					while (L < R) {
						MID = (L + R + 1) >> 1;
						if (x[p] - x[MID] > rr) {
							L = MID;
						} else {
							R = MID - 1;
						}
					}
					lim = std::max(lim1, L);
					curb = b + pref[p] - pref[lim];
					curt = x[p] - x[lim];
				}
				// goto
				b = curb;
				rr -= curt;
				p = lim;
			}
			// check whether it is done
			if (rr < 0) {
				break;
			}
			lturning0 = lturning1;
			lturning1 = lturning2;
			lturning2 = p;
			if (lturning0 == lturning2) { // stuck
				break;
			}
			// turn
			if (right) {
				R0 = p - 1;
				rr -= x[p] - x[L0 - 1];
				p = L0 - 1;
			} else {
				L0 = p + 1;
				rr -= x[R0 + 1] - x[p];
				p = R0 + 1;
			}
			right ^= 1;
		}
		std::cout << b << ' ';
	}
	std::cout << '\n';
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	u32 _C, _T;
	std::cin >> _C >> _T;
	while (_T--) {
		slv(_C);
	}
	std::cout << std::flush;
	return 0;
}

// 21 8 3 1 [1] 2 5 13
// 1r1l2r4l7r12l20
// he will only turn at most O(log n) times! (unless stuck)
// O(q log^2(n)) 88-100pts
// wait 1e9 times of u64%u64 only takes 4.113s?? 12.000s with O0
// buyaoqiaoerlangtui
// seems like someone's computer just got frozen wow
// brave10.in 0.99s
