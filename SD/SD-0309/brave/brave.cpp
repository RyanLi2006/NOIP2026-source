#include <bits/stdc++.h> 
using namespace std;
using ll = long long;

const int N = 6e5 + 5;

ll n, q;
ll a[N], x[N];
ll vis[N];

void solve1() {
	ll b, y, r;
	for (int i = 1; i <= q; ++i) {
		memset(vis, 0, sizeof(ll) * (n + 1));
		scanf("%lld%lld%lld", &b, &y, &r);
		ll s = 0;
		for (int j = 1; j <= n; ++j)
			if (y <= x[j]) {
				s = j - 1; // 查找 way == 1 下一步的魔物 
				break;
			}
		ll way = 1, curr;
		if (y > x[n]) {
			printf("%lld ", b);
			goto end;
		}
		if (x[s + 1] - y > r) { // 从起始点就无法到达下一个魔物 
			printf("%lld ", b); 
			goto end;
		} else { // 可以到达，判断是否击败 
			if (b >= a[s + 1]) {
				b += a[s + 1];
				vis[s + 1] = b;
			} else {
				way = -way;
				vis[s + 1] = -b;
			}
			r -= x[s + 1] - y;
			curr = s + 1;
		}
		if (y > x[n]) {
			printf("%lld ", b);
			goto end;
		}
		while (true) {
			if (curr + way > n || curr + way < 1) {
				printf("%lld ", b);
				goto end;
			}
			if (abs(x[curr + way] - x[curr]) > r) {
				printf("%lld ", b);
				goto end;
			}
			r -= abs(x[curr + way] - x[curr]);
			if (vis[curr + way] > 0) {
				curr += way;
				continue;
			}
			if (b >= a[curr + way]) {
				b += a[curr + way];
				vis[curr + way] = b;
				curr += way;
			} else {
				if (vis[curr + way] == -b) {
					printf("%lld ", b);
					goto end;
				}
				vis[curr + way] = -b;
				curr += way;
				way = -way;
			}
		}
		end:;
	}
	puts("");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%lld%lld", &n, &q);
		for (int i = 1; i <= n; ++i) {
			vis[i] = 0;
			scanf("%lld", &a[i]);
		}
		for (int i = 1; i <= n; ++i) {
			scanf("%lld", &x[i]);
		}
		solve1();
	}
	return 0;
}
