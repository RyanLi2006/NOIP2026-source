#include <bits/stdc++.h>

using namespace std;

#define int long long
typedef long long ll;

const int N = 5e5 + 10;

int n, q, a[N], x[N], LG[N];
ll st1[20][N], st2[20][N], pre[N], suf[N];

inline ll Min(ll a, ll b) {
	return a < b ? a : b;
}

inline ll qmn1(const int l, const int r) {
	int k = LG[r - l + 1];
	return Min(st1[k][l], st1[k][r - (1 << k) + 1]);
}

inline ll qmn2(const int l, const int r) {
	int k = LG[r - l + 1];
	return Min(st2[k][l], st2[k][r - (1 << k) + 1]);
}

ll query(ll b, int pos, ll t) {
	int i = lower_bound(x + 1, x + n + 1, pos) - x;
	if (i > n) return b;
	int to = 1, l = i - 1, r = i;
	int cnt = 0;
	while (t) {
		if (to) {
			if (r > n) break;
			if (b >= a[r]) {
				if (x[r] - pos > t) break;
				t -= x[r] - pos;
				pos = x[r];
				b += a[r];
				int lo = r + 1, hi = n;
				int k = r;
				while (lo <= hi) {
					int mid = lo + hi >> 1;
					if (qmn1(r + 1, mid) >= pre[r] - b) {
						lo = mid + 1;
						k = mid;
					} else {
						hi = mid - 1;
					}
				}
				if (x[k] - pos > t) {
					int q = upper_bound(x + r, x + k, t + x[r]) - x - 1;
					b += pre[q] - pre[r];
					break;
				}
				t -= x[k] - pos;
				b += pre[k] - pre[r];
				if (k == n || x[k + 1] - x[k] > t) break;
				pos = x[k + 1];
				t -= x[k + 1] - x[k];
				r = k + 1;
				to = 0; 
			} else {
				if (x[r] - pos > t) break;
				t -= x[r] - pos;
				pos = x[r];
				cnt ++ ;
				to = 0;
				if (cnt >= 2) break; 
			}
		} else {
			if (!l) break;
			if (b >= a[l]) {
				if (pos - x[l] > t) break;
				t -= pos - x[l];
				pos = x[l];
				
				b += a[l];
				
				int lo = 1, hi = l - 1, k = l;
				while (lo <= hi) {
					int mid = lo + hi >> 1;
					if (qmn2(mid, l - 1) >= suf[l] - b) {
						hi = mid - 1;
						k = mid;
					} else {
						lo = mid + 1;
					}
				}
				if (pos - x[k] > t) {
					int q = lower_bound(x + k + 1, x + l + 1, x[l] - t) - x;
					b += suf[q] - suf[l];
					break;
				}
				t -= pos - x[k];
				b += suf[k] - suf[l];
				if (k == 1 || x[k] - x[k - 1] > t) break; 
				pos = x[k - 1];
				t -= x[k] - x[k - 1];
				l = k - 1;
				to = 1; 
			} else {
				if (pos - x[l] > t) break;
				t -= pos - x[l];
				pos = x[l];
				cnt ++ ;
				to = 1;
				if (cnt >= 2) break;
			}
		}
	}
	return b;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++ i ) cin >> a[i];
	for (int i = 1; i <= n; ++ i ) cin >> x[i];
	for (int i = 1; i <= n; ++ i ) pre[i] = pre[i - 1] + a[i];
	suf[n + 1] = 0;
	for (int i = n; i; -- i ) suf[i] = suf[i + 1] + a[i];
	for (int i = 1; i <= n; ++ i ) {
		st1[0][i] = pre[i - 1] - a[i];
		st2[0][i] = suf[i + 1] - a[i];
	}
	for (int j = 1; j < 20; ++ j )
		for (int i = 1; i + (1 << j - 1) <= n; ++ i ) {
			st1[j][i] = min(st1[j - 1][i], st1[j - 1][i + (1 << j - 1)]);
			st2[j][i] = min(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
		}
	while (q -- ) {
		int y;
		ll b, t;
		cin >> b >> y >> t;
		cout << query(b, y, t);
		if (q > 0) cout << ' ';
	}
	cout << '\n';
}

signed main() {
	for (int i = 1; i < N; ++ i ) LG[i] = log2(i);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T -- ) solve();
	return 0;
}

// 诈骗？
// 是不是，最多转 log 次？
// 哈哈哈哈哈哈被我猜到了 
