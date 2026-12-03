#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const ll N = 5e5 + 5, INF = 1e18 + 1;

int C, T, n, q;
ll a[N], x[N], sum[N], b[N], mx[N];

void Clear() {
	for (int i = 1; i <= n + 1; i++) a[i] = x[i] = sum[i] = b[i] = mx[i] = 0;
	n = q = 0;
	return ;
}

int Find(ll y) {
	int l = 1, r = n + 1;
	for (; l < r; ) {
		int mid = l + r >> 1;
		x[mid] > y ? r = mid : l = mid + 1;
	}
	return l;
}

void Solve() {
	Clear();
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= n + 1; i++) sum[i] = sum[i - 1] + a[i];
	x[n + 1] = INF;
	if (C <= 9) {
		for (ll i = 1, b, y, t; i <= q; i++) {
			cin >> b >> y >> t;
			int p = Find(y);
			int l = p, r = p - 1, d = 1;
			for (; ; ) {
				if (1 < l && r < n && b < a[l - 1] && b < a[r + 1]) {
					break;
				}
				if (d == 1) {
					if (r == n) break;
					t -= x[r + 1] - y;
					y = x[r + 1];
					if (t < 0) break;
					if (b >= a[r + 1]) {
						b += a[r + 1];
						r++;
					} else {
						d = -1;
					}
				} else {
					if (l == 1) break;
					t -= y - x[l - 1];
					y = x[l - 1];
					if (t < 0) break;
					if (b >= a[l - 1]) {
						b += a[l - 1];
						l--;
					} else {
						d = 1;
					}
				}
			}
			cout << b << " \n"[i == q];
		}
	} else if (10 <= C && C <= 12) {
		for (ll i = 1, b, y, t; i <= q; i++) {
			cin >> b >> y >> t;
			int p = Find(y);
			int l = p, r = p - 1, d = 1;
			for (; ; ) {
				if (1 < l && r < n && b < a[l - 1] && b < a[r + 1]) {
					break;
				}
				if (b >= 30) {
					if (d == 1) {
						int lt = r, rt = n;
						for (; lt < rt; ) {
							int mid = lt + rt + 1 >> 1;
							x[mid] - y <= t ? lt = mid : rt = mid - 1;
						}
						b += sum[lt] - sum[r];
					} else {
						int lt = 1, rt = l;
						for (; lt < rt; ) {
							int mid = lt + rt >> 1;
							y - x[mid] <= t ? rt = mid : lt = mid + 1;
						}
						b += sum[l - 1] - sum[lt - 1];
					}
					break;
				}
				if (d == 1) {
					if (r == n) break;
					t -= x[r + 1] - y;
					y = x[r + 1];
					if (t < 0) break;
					if (b >= a[r + 1]) {
						b += a[r + 1];
						r++;
					} else {
						d = -1;
					}
				} else {
					if (l == 1) break;
					t -= y - x[l - 1];
					y = x[l - 1];
					if (t < 0) break;
					if (b >= a[l - 1]) {
						b += a[l - 1];
						l--;
					} else {
						d = 1;
					}
				}
			}
			cout << b << " \n"[i == q];
		}
	} else if (15 <= C && C <= 17) {
		for (int i = 1; i <= n; i++) {
			b[i] = a[i] - sum[i - 1];
			mx[i] = max(mx[i - 1], b[i]);
		}
		for (ll i = 1, b, y, t; i <= q; i++) {
			cin >> b >> y >> t;
			int l = 0, r = n;
			for (; l < r; ) {
				int mid = l + r + 1 >> 1;
				mx[mid] <= b && x[mid] - y <= t ? l = mid : r = mid - 1;
			}
			cout << b + sum[l] << " \n"[i == q];
		}
	}
	return ;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for (cin >> C >> T; T--; Solve()) ;
	return 0;
}