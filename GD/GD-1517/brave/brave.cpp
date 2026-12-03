#include <bits/stdc++.h>

using namespace std;

namespace my {
	constexpr int N = 5e5 + 10;
	constexpr int INF = 0x3f3f3f3f;
	constexpr long long INFLL = 0x3f3f3f3f3f3f3f3f;

	typedef long long ll;
	
	struct Monster {
		ll a, x;
	};
	
	bool m_cmp_x(const Monster& a, const Monster& b) {
		return a.x < b.x;
	}
	
	bool m_cmp_a(const Monster& a, const Monster& b) {
		return a.a < b.a;
	}
	
 	struct Task {
		ll b, y, r, idx;
	};
	
	ll a[N], ans[N], asum[N], dt[N];
	bool dead[N];
	
	bool t_cmp_y(const Task& a, const Task& b) {
		return a.y < b.y;
	}

	inline void main() {
		#ifndef LOCAL
			freopen("brave.in", "r", stdin);
			freopen("brave.out", "w", stdout);
		#endif

		int C, T; scanf("%d%d", &C, &T);
		while (T--) {
			int n, q; scanf("%d%d", &n, &q);
			
			for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
			
			vector <Monster> v;
			for (int i = 1; i <= n; i++) {
				ll x; scanf("%lld", &x);
				v.push_back({a[i], x});
			}
			
			vector <Task> tsk;
			for (int i = 1; i <= q; i++) {
				ll b, y, r; scanf("%lld%lld%lld", &b, &y, &r);
				tsk.push_back({b, y, r, i});
			}
			
			// ___20___
			if (true) {
				for (const Task& t : tsk) {
					for (int i = 0; i <= n; i++) dead[i] = false; 
//					puts("\nNew Case:");
					ll r = t.r;
					ll b = t.b;
					ll now = t.y, dir = 1, rem = n;
					bool last_failed = false;
					
					int pt = 0;
					for (; pt < n && v[pt].x < now; pt++);
					
					while (true) {
						if (pt < 0 || pt >= n) // 越界 
							break;
						if (dead[pt]) {
							pt += dir;
							continue;
						}
						
//						printf("now = %lld, r = %lld, pt_x = %lld, pt_a = %lld, b = %lld\n", now, r, v[pt].x, v[pt].a, b);
						
						ll tim = abs(now - v[pt].x);
						r -= tim;
						
//						printf("tim = %lld\n", tim); 
						if (r < 0) break; 
						
						if (b >= v[pt].a) {
//							puts("Beaten!");
							b += v[pt].a;
							dead[pt] = true;
							last_failed = false;
							if (--rem == 0) break;
						} 
						else {
							dir = -dir;
							
							if (last_failed) break;
							last_failed = true;
						}
						
						now = v[pt].x; 
						pt += dir;
					}
					
					ans[t.idx] = b;
				}
			}
				// ___15___
			else if (false) {
				for (Task& t : tsk) { t.r -= v[0].x - t.y; t.y = v[0].x; }
				sort(tsk.begin(), tsk.end(), t_cmp_y);
				
				asum[0] = dt[0] = v[0].a;
				for (int i = 1; i < n; i++) {
					asum[i] = asum[i - 1] + v[i].a;
					dt[i] = max(dt[i - 1], v[i].a - asum[i - 1]);
				}
				
				for (const Task& t : tsk) {
					if (t.r < 0) {
						ans[t.idx] = 0;
						continue;
					} 
					
					int L = 0, R = n - 1, res = -1;
					
					// 时间最多能走多远 
					while (L <= R) {
						int mid = (L + R) >> 1;
						
						if (t.r >= v[mid].x - v[0].x) {
							res = mid;
							L = mid + 1;
						}
						else
							R = mid - 1;
					}
					
					auto psuedo_check = [&] (ll b, int r) {
						for (int i = 0; i <= r; i++) {
							if (b < v[i].a) return false;
							b += v[i].a;
						}
						
						return true;
					};
					
					L = 0; R = res;
					while (L <= R) {
						int mid = (L + R) >> 1;
						
						if (dt[mid] <= t.b) {
							res = mid;
							L = mid + 1;
						}
						else
							R = mid - 1;
					}
					
					ans[t.idx] = res;
				}
			}
			
			for (int i = 1; i <= q; i++)
				printf("%lld ", ans[i]);
				
			putchar('\n');
		}
		
//		fprintf(stderr, "\n----------\nTime used = %.4lf\n----------\n", (double)clock() / CLOCKS_PER_SEC);

		#ifndef LOCAL
			fclose(stdin);
			fclose(stdout);
		#endif
	}
}

int main() {
	my::main();

	return 0;
}

