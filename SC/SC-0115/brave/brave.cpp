#include <bits/stdc++.h>
using namespace std;
const int maxn = 2e5 + 10;
int a[maxn], x[maxn], low[4 * maxn], l[4 * maxn], r[4 * maxn], n, q;
long long sum[4 * maxn];
int get_loc(int y) {
	if (y < x[1]) return 0;
	int L = 1, R = n;
	while (L < R) {
		int mid = (L + R + 1) / 2;
		if (x[mid] > y) R = mid - 1;
		else L = mid;
	}
	return L;
}
void build(int x, int L, int R) {
	l[x] = L, r[x] = R;
	if (L == R) {
		sum[x] = low[x] = a[L];
		return;
	}
	int mid = (L + R) / 2;
	build(x * 2, L, mid), build(x * 2 + 1, mid + 1, R);
	sum[x] = sum[x * 2] + sum[2 * x + 1], low[x] = max((long long)low[x * 2], low[x * 2 + 1] - sum[x * 2]);
}
pair<int, long long> query(int x, int L, int R) {
	if (L <= l[x] && R >= r[x])
		return {low[x], sum[x]};
	if (R <= r[x * 2]) return query(x * 2, L, R);
	else if (L >= l[x * 2 + 1]) return query(x * 2 + 1, L, R);
	else {
		pair <int, long long> lef = query(x * 2, L, R), rig = query(x * 2 + 1, L, R);
		return {max((long long)lef.first, rig.first - lef.second), lef.second + rig.second};
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T--) {
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i++) scanf("%d", a + i);
		for (int i = 1; i <= n; i++) scanf("%d", x + i);
		build(1, 1, n);
		for (int i = 1; i <= q; i++) {
			int y, ll, rl;
			long long b, t;
			bool f = 1;
			scanf("%lld%d%lld", &b, &y, &t);
			rl = get_loc(y), ll = rl + 1;
			while (t > 0) {
				if (f == 1) {
					if (rl == n) break;
					if (b >= a[rl + 1]) {
						int L = rl + 1, R = n;
						long long s = 0;
						if (L == R) s = query(1, L, L).second;
						while (L < R) {
							int mid = (L + R + 1) / 2;
							pair <int, long long> p = query(1, rl + 1, mid);
							if (p.first > b) R = mid - 1;
							else L = mid, s = p.second;
						}
						if (t > x[min(L + 1, n)] - y) b += s, t = t - (x[L + 1] - y), rl = L;
						else {
							int f = y + t;
							f = get_loc(f);
							if (f > rl) b += query(1, rl + 1, f).second;
							break;
						}
						if (rl == n) break;
						t = t - (x[max(L + 1, n)] - y);
					} else t = t - 2 * (x[rl + 1] - y);
				} else {
					if (ll == 1) break;
					if (b >= a[ll - 1]) {
						int L = 1, R = ll - 1;
						long long s = 0;
						if (L == R) s = query(1, L, L).second;
						while (L < R) {
							int mid = (L + R) / 2;
							pair <int, long long> p = query(1, mid, ll - 1);
							if (p.first > b) L = mid + 1;
							else R = mid, s = p.second;
						}
						if (t > y - x[max(L - 1, 1)]) b += s, t = t - (y - x[L - 1]), ll = L;
						else {
							int f = y - t;
							f = get_loc(f);
							if (f < ll) b += query(1, f, ll - 1).second;
							break;
						}
						if (ll == 1) break;
						t = t - (y - x[L - 1]);
					} else t = t - 2 * (y - x[min(ll - 1, 1)]);		
				}
				f = f xor 1;
				if (b < a[rl + 1] && b < a[ll - 1]) break;
			}
			printf("%lld ", b);
		}
		for (int i = 1; i <= 4 * n; i++) low[i] = l[i] = r[i] = sum[i] = 0;
		puts("");
	}
	return 0;
}