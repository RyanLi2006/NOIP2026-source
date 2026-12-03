#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>

namespace {
	typedef long long lnt;
	
	const int inf = 0x3f3f3f3f;
	const int mod = 998244353;
	
	const int max_n = 2e5 + 10;
}

struct QST {
	lnt now, lim, pos;
	int id;
} pd[max_n];

std::vector<QST> G[max_n];

int n, q;

lnt sa[max_n], a[max_n], xa[max_n];
lnt L[max_n], R[max_n], Lad, Rad; // _L_add
lnt ansq[max_n];

int upfind(lnt x) { return std::upper_bound(xa + 1, xa + 1 + n, x) - xa; }
int upfindeq(lnt x) { return std::lower_bound(xa + 1, xa + 1 + n, x) - xa; }
int dnfind(lnt x) { return std::lower_bound(xa + 1, xa + 1 + n, x) - xa - 1; }
int dnfindeq(lnt x) { return std::upper_bound(xa + 1, xa + 1 + n, x) - xa - 1; }

inline lnt get_sa(int l, int r) {
	return l > 0 ? sa[r] - sa[l - 1] : sa[r];
}

int Tnow = 0;

void solve() {
	std::cin >> n >> q;
	
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i], sa[i] = sa[i - 1] + a[i];
	}

	// 记得到时候特殊处理一下 n + 1
	for (int i = 1; i <= n; ++i) {
		std::cin >> xa[i];
	}
	for (int i = 1; i <= q; ++i) {
		lnt now, x, lim; std::cin >> now >> x >> lim;
		pd[i] = {now, lim, x, i};
		int p = upfind(x);
		G[p].push_back({now, lim, x, i}); // 
	}

	for (lnt i = 1, s = 0; i <= n; ++i) R[i] = a[i] - s, s += a[i];
	for (lnt i = n, s = 0; i >= 1; --i) L[i] = a[i] - s, s += a[i];
	Rad = 0, Lad = sa[n]; 
	
	for (int i = 1; i <= n + 1; ++i) { // 根号的做法
		for (const QST _qst : G[i]) {
			lnt now = _qst.now, lim = _qst.lim, pos = _qst.pos;
			lnt rtnow = now, lfnow = now;
			
			int pl = i - 1, pr = i, dir = 1; // 默认向右, pl, pr 是待打的
			int fail = 0;

			while (lim > 0 && !(pl == 0 && dir == 0) && !(pr == n + 1 && dir == 1) && fail != 2) { //
				if (dir == 1) {
					int p = pr;
					for ( ; p <= n; ++p) { // 找到第一个大于 now 的位置
						if (Rad + R[p] > lfnow) break;
					}
					
					int can = upfind(pos + lim); // 找到剩余时间可以打完的
					can = std::max(pr, can);
					p = std::min(can, p);
					lnt cost_time = xa[p] - pos;
					lim -= cost_time;
					
					now += get_sa(pr, p - 1); // 全打了
					rtnow += get_sa(pr, p - 1); // 全打了
					pos = xa[p];
					
					if (p != n + 1) dir ^= 1;
	
					if (p == pr) ++fail;
					else fail = 0;
					
					pr = p;

				} else { // dir == 0
					int p = pl;
					for ( ; p >= 1; --p) { // 找到第一个大于 now 的位置
						if (Lad + L[p] > rtnow) break;
					}
					
					int can = dnfind(pos - lim); // 找到剩余时间可以打完的
					can = std::min(pl, can);
					p = std::max(can, p);
					lnt cost_time = pos - xa[p];
					lim -= cost_time;
					
					now += get_sa(p + 1, pl); // 全打了
					lfnow += get_sa(p + 1, pl); // 全打了
					pos = xa[p];
					
					if (p != 0) dir ^= 1;
					
					if (p == pl) ++fail;	
					else fail = 0;
					
					pl = p;
				}
			}

			ansq[_qst.id] = now;
		}
		if (i != n) { // 
			Rad += a[i];
			Lad -= a[i];
		}
	}
			for (int i = 1; i <= q; ++i) {
			std::printf("%lld ", ansq[i]);
		}std::printf("\n");
	
	for (int i = 1; i <= n + 1; ++i) G[i].clear();
	for (int i = 1; i <= n; ++i) sa[i] = a[i] = L[i] = R[i] = xa[i] = 0;
	
	
}

int main() {
	 std::freopen("brave.in", "r", stdin);
	 std::freopen("brave.out", "w", stdout);
	
	std::cin.tie(nullptr)->sync_with_stdio(false);
	
	int c, T = 1; std::cin >> c >> T;
	for (int i = 0; i < T; ++i) {
		Tnow = i + 1;
		solve();
	}
	
	return 0;
}

/*

0 1
6 6
1000000000 1000000000 81 1000000000 9 1 
381341376 381341384 381341403 381341419 381341429 381341433 
1000000000 381341430 2
1000000000 381341430 3
1000000000 381341430 4
999999999 381341430 1000
1000000000 381341430 1000
1000000000 381341430 1000


*/

