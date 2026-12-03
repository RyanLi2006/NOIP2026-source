#include <bits/stdc++.h>
#define int long long
const int INF = 1e18;
void gtmin(int& p, int q) { p = std::min(p, q); }

int c, Q;
int a, b, d;
int ans;

/*>= m 的 p 的最小因子*/
int minmaxfac(int p, int m) {
	int t = 1;
	for (t = 1; t * t <= p; t++) if (p % t == 0 && t >= m) return t;
	for (; t >= 1; t--) if (p % t == 0 && p/t >= m) return p/t;
	return 0;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld %lld", &c, &Q);
	while (Q--) {
		ans = INF;
		scanf("%lld %lld", &a, &b); if (a > b) std::swap(a, b);
		d = std::abs(a - b);
		if (d == 0) { printf("%lld\n", a); continue; }
		if (a == 0) { printf("1\n"); continue; }
		
		/*第一种答案: */
		int n = minmaxfac(d, a);
		if (n) gtmin(ans, n * 1ll * ((d/n) + 1ll));
		
		/*第二种答案: */
		int u = a / d; if (u * d < a) u++;
		gtmin(ans, d * u * (u + 1ll));
		
		printf("%lld\n", ans);		
	}
	
	return 0;
}