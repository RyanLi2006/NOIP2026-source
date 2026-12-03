#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = (int)5e5 + 11;
int n, q, pre[N], nxt[N], lg[N];
ll x[N], c[N], mx[23][N], l[N], s[N];

inline ll get_max(int L, int R) {
	int d = lg[R - L + 1];
	return max(mx[d][L], mx[d][R - (1 << d) + 1]);
}

inline void solve(int cas) {
	scanf("%d%d", &n, &q);
//	if (cas == 47)
//		printf("%d %d\n", n, q);
	for (int i = 1; i <= n; i++)
		scanf("%lld", &c[i]), mx[0][i] = c[i], s[i] = s[i - 1] + c[i];
//	if (cas == 47) {
//		for (int i = 1; i<= n; i++)
//		printf("%d ", c[i]);
//		printf("\n");}
	for (int i = 1; i <= n; i++)
		scanf("%lld", &x[i]);
//	if (cas == 47) {
//		for (int i = 1; i<= n; i++)
//		printf("%d ", x[i]);
//		printf("\n");
//	}
	for (int i = 1; i <= 20; i++)
		for (int j = 1; j + (1 << i) - 1 <= n; j++)
			mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << (i - 1))]);
	for (int i = 1; i <= n; i++) {
		int L = i, R = n + 1;
		while (L + 1 < R) {
			int M = (L + R) >> 1;
			if (get_max(i, M) <= c[i])
				L = M;
			else
				R = M;
		}
		nxt[i] = L + 1;
		L = 0, R = i;
		while (L + 1 < R) {
			int M = (L + R) >> 1;
			if (get_max(M, i) <= c[i])
				R = M;
			else
				L = M;
		}
		if (!R)
			pre[i] = 0;
		else
			pre[i] = R - 1;
//		printf("nxt[%d]=%d pre[%d]=%d\n", i, nxt[i], i, pre[i]);
	}
	for (int i = 1; i <= n; i++)
		l[i] = max(l[i - 1], c[i] - s[i - 1]);//, printf("%lld ", l[i]);
//	printf("\n");
	x[0] = -(ll)1e9 - 1;
	while (q--) {
		ll b, p, t;
		scanf("%lld%lld%lld", &b, &p, &t);
//		if (cas == 47)
//			printf("%lld %lld %lld\n", b, p, t);
		if (p < x[1]) {
			int R = upper_bound(x + 1, x + n + 1, t + p) - x - 1;
			if (!R) {
				if (!q) printf("%lld", b);else
				printf("%lld ", b);
			} else {
				int L = upper_bound(l + 1, l + R + 1, b) - l - 1;
				if (!q) printf("%lld", s[L] + b);else
				printf("%lld ", s[L] + b);
			}
			continue;
		}
		if (p > x[n]) {
			if(!q)printf("%lld", b);else
			printf("%lld ", b);
			continue;
		}
		int L = 0, R = n;
		while (L + 1 < R) {
			int M = (L + R) >> 1;
			if (p >= x[M])
				L = M;
			else
				R = M;
		}
		R = L;
		L = L + 1;
//		printf("{%d %d}\n", L, R);
		int dir = 1;
		for ( ; L > 0 && R <= n && !(L == 1 && R == n) && t; dir = -dir) {
			if (dir > 0) {
				if (R == n) break;
				if (x[R + 1] - p > t) break;
				while (R < n && x[nxt[R + 1] - 1] - p <= t) {
					if (b < c[R + 1]) {
						t -= x[R + 1] - p, p = x[R + 1];
						break;
					}
					b += s[nxt[R + 1] - 1] - s[R], t -= x[nxt[R + 1] - 1] - p;
					p = x[nxt[R + 1] - 1];
					R = nxt[R + 1] - 1;
				}
//				printf("[%d %d] %lld %lld %lld %lld %lld %lld\n", L, R, t, b, c[R + 1], x[R + 1], x[nxt[R + 1] - 1], p);
				if (R == n || !t) break;
				if (x[nxt[R + 1] - 1] - p > t && x[R + 1] - p <= t && b >= c[R + 1]) {
					int nxtpos = upper_bound(x + R + 1, x + nxt[R + 1], p + t) - x - 1;
					b += s[nxtpos] - s[R];
//					printf("in %d %d\n", R, nxtpos);
					break;
				} else if (x[R + 1] - p <= t && b < c[R + 1])
					t -= x[R + 1] - p, p = x[R + 1];
				else if (x[R + 1] - p < t) break;
			} else {
				if (L == 1) break;
				if (p - x[L - 1] > t) break;
//				printf("[%d %d]\n", L, R);
				while (L > 1 && p - x[pre[L - 1] + 1] <= t) {
					if (b < c[L - 1]) {
						t -= p - x[L - 1], p = x[L - 1];
						break;
					}
					b += s[L - 1] - s[pre[L - 1]], t -= p - x[pre[L - 1] + 1];
					p = x[pre[L - 1] + 1];
					L = pre[L - 1] + 1;
				}
//				printf("left[%d %d] %lld %lld %lld %lld %lld %lld\n", L, R, t, b, c[R + 1], x[R + 1], x[nxt[R + 1] - 1], p);
				if (L == 1 || !t) break;
				if (p - x[pre[L - 1] + 1] > t && p - x[L - 1] <= t && b >= c[L - 1]) {
					int L1 = pre[L - 1] + 1, R1 = L - 1;
					while (L1 + 1 < R1) {
						int M = (L1 + R1) >> 1;
						if (x[M] >= p - t)
							R1 = M;
						else
							L1 = M;
					}
					b += s[L - 1] - s[R1 - 1];
					break;
				} else if (p - x[L - 1] <= t && b < c[L - 1])
					t -= p - x[L - 1], p = x[L - 1];
				else if (p - x[L - 1] < t) break;
			}
			if (c[L - 1] > b && c[R + 1] > b) break;
//			printf("{%d %d}\n", L, R);
		}
		if (!q)printf("%lld", b);else
		printf("%lld ", b);
	}
	printf("\n");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	lg[0] = -1;
	for (int i = 1; i <= N - 11; i++)
		lg[i] = lg[i >> 1] + 1;
	int C, T;
	scanf("%d%d", &C, &T);
	for (int i = 1; i <=T; i++)//while (T--)
		{solve(i);
		}
	return 0;
} 
