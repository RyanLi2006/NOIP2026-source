// SN-0148 郭泓毅 汉中市龙岗学校
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

/*
PROBLEM POINT:
TLE(2,3,6, 7,8,9,10)(Windows)
TLE(6, 7,8,9,10)(Linux)
*/

// 暴力解决一切（除了TLE）

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ll c,t;
	scanf("%lld %lld", &c, &t);
	
	while (t-->0) {
		ll n, q;
		scanf("%lld %lld", &n, &q);
//		unordered_map<ll, ll> m;
		vector<ll> a(n+1);
		vector<ll> x(n+1);
		for (ll i=1;i<=n;i++) {
			scanf("%lld", &(a[i]));
		}
		for (ll i=1;i<=n;i++) {
			scanf("%lld", &(x[i]));
		}
//		for (ll i=1;i<=n;i++) {
//			m[x[i]] = a[i];
//		}
		// 二分找出当前位置靠左的魔物ID
		function<ll(ll)> find_pos = [&](ll y) {
			ll l=1,r=n; // [l, r)
//			printf("Find: %lld from [%d, %lld)\n", y, x[1], x[n]);
			if (y<x[l]) {
				return l-1;
			} else if (y>=x[r]) {
				return r;
			}
			while (r-l > 1) {
				ll mid = ((l + r) >> 1);
//				printf("Find: %lld from [%lld(%lld), %lld(%lld)), mid=%lld(%lld)\n", y, x[l], l, x[r], r, x[mid], mid);
				if (y<x[mid]) {
					r = mid;
				} else {
					l = mid;
				}
			}
			return l;
		};
		while(q-->0) {
			// 下面的状态每次挑战都需要重置
			vector<ll> f(n+1); // 碰壁次数
			vector<bool> e(n+1, true); // 魔物是否存在
			ll b,y,r;
			scanf("%lld %lld %lld", &b, &y, &r);
//			cout << "Finding" << endl;
			ll l = find_pos(y); // l表示其左边第一个魔物
//			cout << "Found" << endl;
			if (l == n) { // 一直跑，永不回头
				printf("%lld ", b);
				continue;
			}
			ll d=1; // 1=右，-1=左
			ll t=0;
			while (l < n && (d == -1 ? l >= 1 : true) && t <= r) { // d == -1 && l < 1: 一直跑，永不回头 
				ll g = d == 1 ? l+1 : l; // goal
				ll w = abs(x[g] - y);
				if (t+w > r) {
					break;
				}
				if (!e[g]) {
					t += w;
					y = x[g];
					l=l+d;
					continue;
				}
				if (a[g] > b) {
					d = -d;
					t += w;
					y = x[g];
					f[g]++;
					if (f[g] >= 2) { // 将会进入无限循环，不会变动，因此退出
						break;
					}
				} else {
					t += w;
					y = x[g];
					b += a[g];
					l=l+d;
					e[g]=false;
				}
//				printf("goal:%lld, w:%lld, nl:%lld, t:%lld\n", g, w, l, t);
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	
	return 0;
}
