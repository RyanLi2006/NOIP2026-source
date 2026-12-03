#include <cstdio>
#include <algorithm>
#define int long long

const int N = 5e5 + 1;
const int N1 = 1e4 + 1;

int numb, tests;
int n, q, a[N], pos[N], prea[N1][N1], dp[N1][N1];

inline void build() {
	for (int i = 1; i <= n; i++) for (int j = 1; j <= n; j++) dp[i][j] = prea[i][j] = 0;
	for (int i = 1, sum = 0; i <= n; i++) {
		sum = 0;
		for (int j = i; j <= n; j++) {
			dp[i][j] = std::max(dp[i][j - 1], a[j] - sum);
			sum += a[j], prea[i][j] = sum;
		} sum = a[i];
		for (int j = i - 1; j >= 1; j--) {
			dp[i][j] = std::max(dp[i][j + 1], a[j] - sum);
			sum += a[j], prea[i][j] = sum;
		}
	}
}

inline int solve1(int b, int p, int t) {
	int l = std::lower_bound(pos + 1, pos + n + 1, p) - pos - 1, r = l + 1, cur, eft = 1, cnt = 0;
	while (t) {
		if (cnt >= 2) break;
		if (eft == 0 && l == 0) break;
		else if (eft == 1 && r == n + 1) break;
		if (eft == 1) t -= pos[r] - p, p = pos[r], cur = r;
		else t -= p - pos[l], p = pos[l], cur = l;
		if (t < 0) break;
		if (b >= a[cur]) b += a[cur], r += eft, l -= (eft == 0), cnt = 0;
		else eft ^= 1, cnt++;
//		printf("%lld %lld %lld %lld %lld %lld", t, pos, l, r, eft, cnt);
	} return b;
}

inline int find1(int &b, int &p, int cp, int &t) {
	int l = 0, r = n - cp + 1, mid, ans = 0;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (mid == 0) l = mid + 1;
		else if (pos[cp + mid - 1] - p <= t && b >= dp[cp][cp + mid - 1]) ans = mid, l = mid + 1;
		else r = mid - 1;
	} if (ans) b += prea[cp][cp + ans - 1], t -= pos[cp + ans - 1] - p, p = pos[cp + ans - 1];
	else t -= pos[cp] - p, p = pos[cp];
//	printf("DEBUG1: %lld %lld %lld %lld\n", ans, b, p, t);
	return ans;
}

inline int find2(int &b, int &p, int cp, int &t) {
	int l = 0, r = cp, mid, ans = 0;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (mid == 0) l = mid + 1;
		else if (p - pos[cp - mid + 1] <= t && b >= dp[cp][cp - mid + 1]) ans = mid, l = mid + 1;
		else r = mid - 1;
	} if (ans) b += prea[cp][cp - ans + 1], t -= p - pos[cp - ans + 1], p = pos[cp - ans + 1];
	else t -= p - pos[cp], p = pos[cp];
//	printf("DEBUG2: %lld %lld %lld %lld %lld %lld\n", cp, ans, pos[cp - ans], b, p, t);
	return ans;
}

inline int solve2(int b, int p, int t) {
	int l = std::lower_bound(pos + 1, pos + n + 1, p) - pos - 1, r = l + 1, cur, eft = 1, cnt = 0;
//	printf("DEBUG3: %lld %lld %lld %lld %lld %lld\n", t, p, l, r, eft, cnt);
	while (t) {
		if (cnt >= 2) break;
		if (eft == 0 && l == 0) break;
		else if (eft == 1 && r == n + 1) break;
		if (eft == 1) { 
			int k = find1(b, p, r, t); r += k;
			if (k == 0) { eft ^= 1; cnt++; }
			else if (r == n + 1) break;
			else eft ^= 1, cnt = 1;
		}
		else {
			int k = find2(b, p, l, t); l -= k;
			if (k == 0) { eft ^= 1; cnt++; }
			else if (l == 0) break;
			else eft ^= 1, cnt = 1;
		} if (t <= 0) break;
//		printf("DEBUG3: %lld %lld %lld %lld %lld %lld\n", t, p, l, r, eft, cnt);
	} return b;
}

/*
0 1
6 6
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 2
20 -5 3
20 -5 4
19 -5 1000
20 -5 1000
21 -5 1000
*/

signed main() {
	std::freopen("brave.in", "r", stdin);
	std::freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &numb, &tests);
	while (tests--) {
		scanf("%lld %lld", &n, &q);
		for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		for (int i = 1; i <= n; i++) scanf("%lld", &pos[i]);
		build();
		for (int i = 1; i <= q; i++) {
			int b, y, r; scanf("%lld %lld %lld", &b, &y, &r);
			printf("%lld", solve1(b, y, r));
			if (i != q) putchar(' ');
		} putchar('\n');
	}
	return 0;
}

