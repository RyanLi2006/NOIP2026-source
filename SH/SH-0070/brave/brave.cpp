#include <iostream>
#include <algorithm>
using namespace std;

typedef long long ll;
const int N = 5e5 + 10;
int n, q;
ll a[N], x[N], s[N], b[N], y[N], r[N];
ll lg[N], st[N][21], st2[N][21];
ll qmax(int xx, int yy) {
	int t = lg[yy - xx + 1];
	return max(st[xx][t], st[yy - (1 << t) + 1][t]);
}
ll qmax2(int xx, int yy) {
	int t = lg[yy - xx + 1];
	return max(st2[xx][t], st2[yy - (1 << t) + 1][t]);
}
void solve() {
	scanf("%d %d", &n, &q);
	for (int i = 1; i <= n; i ++) {
		scanf("%lld", &a[i]);
		s[i] = s[i - 1] + a[i];
		st[i][0] = a[i] - s[i - 1];
		st2[i][0] = a[i] + s[i];
	}
	for (int i = 1; i <= lg[n]; i ++)
		for (int u = 1; u + (1 << i) - 1 <= n; u ++) {
			st[u][i] = max(st[u][i - 1], st[u + (1 << (i - 1))][i - 1]);
			st2[u][i] = max(st2[u][i - 1], st2[u + (1 << (i - 1))][i - 1]);
		}
	for (int i = 1; i <= n; i ++)
		scanf("%lld", &x[i]);
	for (int j = 1; j <= q; j ++) {
		scanf("%lld %lld %lld", &b[j], &y[j], &r[j]);
		if (y[j] > x[n]) {
			printf("%lld ", b[j]);
		} else if (y[j] < x[1]) {
			int L = 1, R = n, pos = 0;
			while (L <= R) {
				int mid = (L + R) >> 1;
				if (x[mid] <= y[j] + r[j] && b[j] >= qmax(1, mid)) {
					pos = mid;
					L = mid + 1;
				} else {
					R = mid - 1;
				}
			}
			printf("%lld ", b[j] + s[pos]);
		} else {
			int R = lower_bound(x + 1, x + n + 1, y[j]) - x - 1;
			int L = R + 1;
			ll t = 0, pos = y[j], typ = 0, cur = b[j];
			bool flagL = 0, flagR = 0;
			while (t < r[j]) {
				if (!typ) {
					int lft = R + 1, rgt = n, now = R;
					while (lft <= rgt) {
						int mid = (lft + rgt) >> 1;
						if (t + (x[mid] - pos) <= r[j]) {
							now = mid;
							lft = mid + 1;
						} else {
							rgt = mid - 1;
						}
					}
					if (now == R) {
						t = r[j];
						flagR = 1;
						break;
					}
					if (cur - s[R] >= qmax(R + 1, now)) {
						cur += s[now] - s[R];
						pos += (r[j] - t);
						t = r[j];
						break;
					}
					lft = R + 1, rgt = now;
					while (lft <= rgt) {
						int mid = (lft + rgt) >> 1;
						if (cur - s[R] < qmax(R + 1, mid)) {
							now = mid;
							rgt = mid - 1;
						} else {
							lft = mid + 1;
						}
					}
					t += x[now] - pos;
					pos = x[now];
					cur += s[now - 1] - s[R];
					if (now - 1 == R) flagR = 1;
					R = now - 1;
					//bool found = 0;
					//for (int i = R + 1; i <= n; i ++) {
						//if (t + (x[i] - pos) <= r[j]) {
							//t += (x[i] - pos);
							//pos = x[i];
							//if (cur >= a[i]) {
								//cur += a[i];
								//R ++;
								//found = 1;
							//} else {
								//break;
							//}
						//} else {
							//t = r[j];
							//break;
						//}
					//}
					//if (!found) flagR = 1;
				} else {
					int lft = 1, rgt = L - 1, now = L;
					while (lft <= rgt) {
						int mid = (lft + rgt) >> 1;
						if (t + (pos - x[mid]) <= r[j]) {
							now = mid;
							rgt = mid - 1;
						} else {
							lft = mid + 1;
						}
					}
					if (now == L) {
						t = r[j];
						flagL = 1;
						break;
					}
					// i in [now, L - 1]
					if (cur + s[L - 1] >= qmax2(now, L - 1)) {
						cur += s[L - 1] - s[now - 1];
						t = r[j];
						break;
					}
					lft = now, rgt = L - 1;
					while (lft <= rgt) {
						int mid = (lft + rgt) >> 1;
						if (cur + s[L - 1] < qmax2(mid, L - 1)) {
							now = mid;
							lft = mid + 1;
						} else {
							rgt = mid - 1;
						}
					}
					t += pos - x[now];
					pos = x[now];
					cur += s[L - 1] - s[now];
					if (now + 1 == L) flagL = 1;
					L = now + 1;
					//bool found = 0;
					//for (int i = L - 1; i >= 1; i --) {
						//if (t + (pos - x[i]) <= r[j]) {
							//t += (pos - x[i]);
							//pos = x[i];
							//if (cur >= a[i]) {
								//cur += a[i];
								//L --;
								//found = 1;
							//} else {
								//break;
							//}
						//} else {
							//t = r[j];
							//break;
						//}
					//}
					//if (!found) flagL = 1;
				}
				if (L == 1 || R == n) break;
				if (flagL && flagR) break;
				typ ^= 1;
			}
			//printf("%lld ", b[j] + s[R] - s[L - 1]);
			printf("%lld ", cur);
		}
	}
	printf("\n");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T; scanf("%d %d", &c, &T);
	for (int i = 2; i <= 500000; i ++)
		lg[i] = lg[i >> 1] + 1;
	while (T--) solve();
	return 0;
}
