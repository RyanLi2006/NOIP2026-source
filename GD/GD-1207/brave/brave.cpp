#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10, LOG = 20;
int a[N], a1[N], x[N], dp[N][LOG], l1[N], sum[N];
void init(int n) {
	for (int i = 1; i <= n; i++) dp[i][0] = a[i];
	for (int j = 1; j < LOG; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			dp[i][j] = max(dp[i][j - 1], dp[i + (1 << (j - 1))][j - 1]);
		}
	}
}
int query(int l, int r) {
	if (l > r) swap(l, r);
	int len = l1[r - l + 1];
	return max(dp[l][len], dp[(r - (1 << len) + 1)][len]);
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	l1[1] = 0;
	for (int i = 2; i < N; i++) l1[i] = l1[i / 2] + 1;
	int c, t;
	cin >> c >> t;
	if (c <= 6) {
		while (t--) {
			int n, q;
			cin >> n >> q;
			for (int i = 1; i <= n; i++) cin >> a[i];
			for (int i = 1; i <= n; i++) cin >> x[i];
			while (q--) {
				for (int i = 1; i <= n; i++) a1[i] = a[i];
				int b, y, r, d = 1, cnt = 0;
				cin >> b >> y >> r;
				int pos = lower_bound(x + 1, x + n + 1, y) - x;
				if (pos == n + 1) {
					cout << b << " ";
					continue;
				}
				r -= x[pos] - y;
				while (r >= 0 && cnt <= n * n) {
					if (b < a1[pos]) d = -d;
					if (b >= a1[pos]) b += a1[pos], a1[pos] = 0;
					if (d == 1) {
						if (pos + 1 > n || x[pos + 1] - x[pos] > r) break;
						r -= x[pos + 1] - x[pos];
						pos++;
					} else {
						if (pos - 1 < 1 || x[pos] - x[pos - 1] > r) break;
						r -= x[pos] - x[pos - 1];
						pos--;
					}
					cnt++;
				}
				cout << b << " ";
			}
			cout << '\n';
		}
	} else {
		while (t--) {
			int n, q;
			cin >> n >> q;
			for (int i = 1; i <= n; i++) cin >> a[i];
			for (int i = 1; i <= n; i++) cin >> x[i];
			for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
			init(n);
			while (q--) {
				int b, y, r, cnt = 0, L = -1, R = -1, d = 1; // L、R表示用了的 
				cin >> b >> y >> r;
				int pos = lower_bound(x + 1, x + n + 1, y) - x;
				if (pos == n + 1) {
					cout << b << " ";
					continue;
				}
				r -= x[pos] - y;
				while (r >= 0 && cnt <= n * n) {
					if (d == 1) {
						int l = pos, r1 = n, ans = -1;
						while (l <= r1) {
							int mid = (l + r1) / 2;
							if (query(pos, mid) <= b && x[mid] - x[pos] <= r) {
								ans = mid;
								l = mid + 1;
							} else r1 = mid - 1;
						}
						if (ans != -1) {
							b += sum[ans] - sum[pos - 1];
							cnt += ans - pos + 1;
							if (L <= pos && R >= ans) b -= sum[ans] - sum[pos - 1];
							else {
								if (R >= ans && L <= ans) b -= sum[ans] - sum[L - 1];
								if (L <= pos && R >= pos) b -= sum[R] - sum[pos - 1];
							}
							if (ans == n) break;
							if (L == -1 && R == -1) L = pos, R = ans;
							else L = min(L, pos), R = max(R, ans);
							r -= x[ans + 1] - x[pos];
							if (r < 0) break;
						} else {
							cnt++;
							r -= x[pos] - x[pos - 1];
							if (pos == 1) break;
							if (r < 0) break;
							pos--, d = -d;
						}
					} else {
						int l = 1, r1 = pos, ans = -1;
						while (l <= r1) {
							int mid = (l + r1) / 2;
							if (x[pos] - x[mid] <= r && query(mid, pos) <= b) {
								ans = mid;
								r1 = mid - 1;
							} else l = mid + 1;
						}
						if (ans != -1) {
							b += sum[pos] - sum[ans - 1];
							cnt += pos - ans + 1;
							if (L <= ans && R >= pos) b -= sum[pos] - sum[ans - 1];
							else {
								if (L <= ans && R >= ans) b -= sum[R] - sum[ans];
								if (L <= pos && R >= pos) b -= sum[pos] - sum[L - 1];
							}
							if (ans == 1) break;
							if (L == -1 && R == -1) L = ans - 1, R = pos;
							else L = min(L, ans), R = max(R, pos);
							r -= x[pos] - x[ans - 1];
							if (r < 0) break;
							pos = ans - 1;
						} else {
							cnt++;
							r -= x[pos + 1] - x[pos];
							if (pos == n) break;
							if (r < 0) break;
							pos++, d = -d;
						}
					}
				}
				cout << b << " ";
			}
			cout << '\n';
			for (int i = 0; i <= n; i++) {
				for (int j = 0; j < LOG; j++) {
					dp[i][j] = 0;
				}
			}
		}
	}
	return 0;
}

