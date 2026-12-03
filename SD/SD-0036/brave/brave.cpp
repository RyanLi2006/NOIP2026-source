#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, T;

using i8 = char;
using u8 = unsigned char;
using i16 = short;
using u16 = unsigned short;
using i32 = signed;
using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

constexpr int mod = 998244353;
constexpr int inf = 2e18;

inline int power(int a, int b, int c) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % c;
		a = a * a % c, b >>= 1;
	} return res;
}

inline int inversion(int x) {
	return power(x, mod - 2, mod);
}

namespace Solver {
	inline int lcm(int a, int b) {
		return a / __gcd(a, b) * b;
	}
	
	constexpr int N = 500100;
	
	int pre[N], lg[N], st[N][20], st2[N][20], suf[N], a[N], x[N];
	
	inline int qry(int l, int r) {
		int lgx = lg[r - l + 1];
		return max(st[l][lgx], st[r - (1 << lgx) + 1][lgx]);
	}
	
	inline int qry2(int l, int r) {
		int lgx = lg[r - l + 1];
		return max(st2[l][lgx], st2[r - (1 << lgx) + 1][lgx]);
	}
	
	inline void solve(int tcid) {
		int n, q; cin >> n >> q;
		lg[0] = -1;
		for (int i = 1; i <= n + 1; ++i) lg[i] = lg[i >> 1] + 1;
//		cerr << "tcid = " << tcid << '\n';
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) cin >> x[i];
//		if (tcid == 99709) {
//			cout << 0 << ' ' << 1 << '\n';
//			cout << n << ' ' << q << '\n';
//			for (int i = 1; i <= n; ++i) cout << a[i] << ' '; cout << '\n';
//			for (int i = 1; i <= n; ++i) cout << x[i] << ' ' ; cout << '\n';
//			while (q--) {
//				int b, y, r; cin >> b >> y >> r;
//				cout << b << ' ' << y << ' ' << r << '\n';
//			}
//		} else {
//			while (q--) {
//				int b, y, r; cin >> b >> y >> r;
//			}
//		}
//		return;
		for (int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i];
		suf[n + 1] = 0;
		for (int i = n; i; --i) suf[i] = suf[i + 1] + a[i];
		for (int i = 1; i <= n; ++i) st[i][0] = a[i] - pre[i - 1];
		for (int i = 1; i <= n; ++i) st2[i][0] = a[i] + pre[i];
		for (int i = 1; i < 20; ++i)
			for (int j = 1; j <= n - (1 << i) + 1; ++j) {
				st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
				st2[j][i] = max(st2[j][i - 1], st2[j + (1 << (i - 1))][i - 1]);
			}
		// 转向 log 次 
		while (q--) {
			int b, y, r; cin >> b >> y >> r;
			int L = 1, R = n, best = 0, turn = 0;
			while (L <= R) {
				int mid = L + R >> 1;
				(x[mid] <= y) ? (best = mid, L = mid + 1) : (R = mid - 1);
			}
			x[0] = -2e9, x[n + 1] = 2e9;
			a[0] = inf, a[n + 1] = inf;
			// 猫猫初始在第 best 个怪物的后面 
			if (b < a[best] && b < a[best + 1]) {
				cout << b << ' ';
				continue ;
			}
			int remain = n;
			// remain : 剩余怪物的数量 
			// r : 剩余的时间 
			// b : 当前猫猫的血量 
			// y : 当前猫猫的坐标 
			if (x[best + 1] - y > r) {
				cout << b << ' ';
				continue ;
			}
			int fx = 1; // 当前面向的方向 delta 
			int now_l = 0, now_r = 0, oops = 0;
			if (a[best + 1] > b) {
				fx = -1;
				now_l = best, now_r = best + 1;
				r -= (x[best + 1] - y), oops = 1;
			} else {
				fx = 1, --remain;
				now_l = best, now_r = best + 2;
				r -= (x[best + 1] - y), b += a[best + 1];
			}
			y = best + 1; 
			if (y > n) {
				cout << b << ' ';
				continue;
			}
//			cerr << "y = " << y << ", b = " << b << '\n';
//			assert(y >= 1 && y <= n);
//			if (!(y >= 1 && y <= n)) {
//				cerr << "id = " << tcid << '\n';
//				return;
//			}
			while (remain > 0 && r >= 0) {
				++turn;
//				cerr << "Remain = " << remain << ", r = " << r << ", b = " << b << ", y = " << y << ", fx = " << fx << ", " << now_l << ' ' << now_r << '\n';
				
//				cerr << "fx = " << fx << '\n';
				if (fx == 1) {
					int L = now_r, R = n, best = n + 1;
					while (L <= R) {
						int mid = L + R >> 1;
//						int ok = 0;
//						for (int pos = now_r; pos <= mid; ++pos) {
////							if (pos == 6) {
////								cerr << "$$$ " << pos << ' ' << b << ' ' << a[pos] - pre[pos - 1] + pre[now_r - 1] << "  " << mid << '\n';
////							}
//							if (b < a[pos] - pre[pos - 1] + pre[now_r - 1]) {
//								ok = 1;
//								break;
//							}
//						}
//						cerr << "then ok = " << ok << '\n';
//						if (ok)
						if (b - pre[now_r - 1] < qry(now_r, mid))
							best = mid, R = mid - 1;
						else
							L = mid + 1;
					}
//					cerr << "debug: " << qry(now_r, n) << ' ' << b - pre[y] << '\n';
//					cerr << "best = " << best << '\n';
					if (best == n + 1) {
						int L = y + 1, R = n, best = y;
						while (L <= R) {
							int mid = L + R >> 1;
							if (x[mid] - x[y] <= r) best = mid, L = mid + 1;
							else R = mid - 1;
						} b += max<int>(0, pre[best] - pre[now_r - 1]);
//						cerr << "now_r = " << now_r << ' ' << best << ' ' << b << '\n';
						break;
					} else {
						int LL = now_r, RR = best, btime = now_r - 1;
						while (LL <= RR) {
							int mid = LL + RR >> 1;
							if (x[mid] - x[y] <= r) btime = mid, LL = mid + 1;
							else RR = mid - 1;
						} if (btime < best) {
							b += max<int>(0, pre[btime] - pre[now_r - 1]);
							break;
						} else {
							if (pre[best - 1] - pre[now_r - 1] <= 0) {
								if (oops) break;
								oops = 1;
							}
//							cerr << "dudududada " << best << ' ' << now_r << '\n';
							b += max<int>(0, pre[best - 1] - pre[now_r - 1]);
							r -= x[best] - x[y], remain -= best - now_r, y = best;
							fx = -1, now_r = max(now_r, best);
						}
					}
				} else {
					int L = 1, R = now_l, best = 0;
					while (L <= R) {
						int mid = L + R >> 1;
						// 判断 [mid, now_l] 一段区间内是否都能战胜 
//						int ok = 0;
//						for (int pos = mid; pos <= now_l; ++pos) {
////							if (b + pre[now_l] < a[pos] + pre[pos]) {
//							if (b < a[pos] - pre[now_l] + pre[pos]) {
//								ok = 1;
//								break;
//							}
//						}
//						if (ok)
						if (b + pre[now_l] < qry2(mid, now_l))
							best = mid, L = mid + 1;
						else
							R = mid - 1;
					}
//					cerr << "turn!!! " << turn << ' ' << best << '\n';
					if (best == 0) {
						int L = 0, R = y - 1, best = y;
						while (L <= R) {
							int mid = L + R >> 1;
							if (x[y] - x[mid] <= r) best = mid, R = mid - 1;
							else L = mid + 1;
						} b += max<int>(0, pre[now_l] - pre[best - 1]);
						break;
					} else {
						int LL = 1, RR = now_l, btime = now_l + 1;
						while (LL <= RR) {
							int mid = LL + RR >> 1;
							if (x[y] - x[mid] <= r) btime = mid, RR = mid - 1;
							else LL = mid + 1;
						} if (btime > best) {
							b += max<int>(0, pre[now_l] - pre[btime - 1]);
							break;
						} else {
							if (pre[now_l] < pre[best]) {
								if (oops) break;
								oops = 1;
							}
							b += max<int>(0, pre[now_l] - pre[best]);
							r -= x[y] - x[best], remain -= now_l - best, y = best;
							fx = 1, now_l = min(now_l, best);
						}
					}
				}
			}
			cout << b << ' ';
		} cout << '\n'; 
//		cerr << "id = " << tcid << '\n';
	}
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cout << fixed << setprecision(15);
	cin.tie(0)->sync_with_stdio(false);
	cin >> c >> T;
	for (int i = 1; i <= T; ++i) Solver::solve(i);
	return 0;
}


/*

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/


/*

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

*/

