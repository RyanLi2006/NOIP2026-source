#include <bits/stdc++.h>
using namespace std;

long long read() {
	long long x = 0, k = 1; char c = getchar();
	while (c != '-' && (c < '0' || c > '9')) c = getchar();
	if (c == '-') k = -1, c = getchar();
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return x * k; 
}

const int N = 5e5 + 7;
const long long inf = 2e18;

int n, q;
long long a[N];
long long p[N];
long long sum[N], mn[21][N], mn2[21][N];

long long query(int l, int r) {
	if (l > r) return -inf;
	int P = __lg(r - l + 1), Q = (1 << P);
	return max(mn[P][l], mn[P][r - Q + 1]);
}

long long query2(int l, int r) {
	if (l > r) return -inf;
	int P = __lg(r - l + 1), Q = (1 << P);
	return max(mn2[P][l], mn2[P][r - Q + 1]);
}

void solve(int _) {
	n = read(), q = read();
	for (int i = 1; i <= n; i ++) a[i] = read();
	for (int i = 1; i <= n; i ++) p[i] = read();
	for (int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
//	if (_ == 16) {
//		for (int i = 1; i <= n; i ++)
//			cout << a[i] << ' ';
//		cout << '\n';
//		for (int i = 1; i <= n; i ++)
//			cout << p[i] << ' ';
//		cout << '\n';
//	}
	a[n + 1] = a[0] = inf;
	for (int i = 0; i <= n; i ++)
		mn[0][i] = a[i + 1] - sum[i];
	for (int j = 1; j <= 20; j ++)
		for (int i = 0; i <= n - (1 << j) + 1; i ++)
			mn[j][i] = max(mn[j - 1][i], mn[j - 1][i + (1 << (j - 1))]);
	for (int i = 1; i <= n + 1; i ++)
		mn2[0][i] = a[i - 1] + sum[i - 1];
	for (int j = 1; j <= 20; j ++)
		for (int i = 1; i <= n + 2 - (1 << j); i ++)
			mn2[j][i] = max(mn2[j - 1][i], mn2[j - 1][i + (1 << (j - 1))]);
	while (q --) {
		long long atk = read(), st = read(), tim = read(), dir = 0;
//		if (_ == 16) {
//			printf("(%lld, %lld, %lld)\n", atk, st, tim);
//		}
		int L, R, pos = lower_bound(p + 1, p + n + 1, st) - p;
		tim -= p[pos] - st, st = p[pos], L = pos, R = pos - 1;
		int cnt_err = 0;
		while (tim >= 0 && cnt_err < 2) {
			int l = R, r = n, ans = n;
			while (l <= r) {
				int mid = l + r >> 1;
				if (query(R, mid) > atk - sum[R]) {
					ans = mid;
					r = mid - 1;
				} else {
					l = mid + 1;
				}
			}
//			printf("[%d, %d, %lld]\n", L, R, ans);
//			printf("%lld %lld %lld %lld %lld\n", query(R, 1), query(R, 2), query(R, 3), query(R, 4), query(R, 5));
			if (ans == n || tim <= p[ans + 1] - st) {
				int it = upper_bound(p + 1, p + n + 1, st + tim) - p - 1;
				atk += max(0ll, sum[min(ans, it)] - sum[R]);
//				printf("ans = %d, zhi jie tui le\n", ans);
				break;
			}
			atk += sum[ans] - sum[R];
			tim -= p[ans + 1] - st;
			st = p[ans + 1];
			cnt_err += (R == ans);
			R = ans;
//			printf("[%d, %d, %lld]\n", L, R, atk);
			l = 1, r = L, ans = 1;
			while (l <= r) {
				int mid = l + r >> 1;
				if (query2(mid, L) > atk + sum[L - 1]) {
					ans = mid;
					l = mid + 1;
				} else {
					r = mid - 1;
				}
			}
//			printf("%lld %lld\n %lld %lld\n", query2(1, L), atk + sum[L - 1], query2(2, L), atk + sum[L - 1]);
//			printf("[%d, %d, %d]\n", L, R, ans);
			if (ans == 1 || tim <= st - p[ans - 1]) {
				int it = lower_bound(p + 1, p + n + 1, st - tim) - p;
				atk += max(0ll, sum[L - 1] - sum[max(it, ans) - 1]);
				break;
			}
			atk += sum[L - 1] - sum[ans - 1];
			tim -= st - p[ans - 1];
			st = p[ans - 1];
			cnt_err += (L == ans);
			L = ans;
		}
//		printf("[%d, %d]\n", L, R);
		cout << atk << " \n"[q == 0];
	}
//	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), qwq = read();
	for (int id = 1; id <= qwq; id ++)
		solve(id);
	return 0;
} 
/*\

*/
