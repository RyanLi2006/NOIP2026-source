#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 5e5 + 5;
int c, t, n, q, y;
int x[maxn];
ll r, b, sum[maxn], dp[maxn], a[maxn];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
			if (i == 1) dp[i] = a[i];
			else dp[i] = max(dp[i - 1], a[i] - sum[i - 1]);
		}
		a[n + 1] = -1;
		for (int i = 1; i <= n; ++i) cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			if (y > x[n]) {
				cout << b << " ";
				continue;
			} else if (10 <= c && c <= 12) {
				int l = 0, rr = n, mid, ans;
				while (l <= rr) {
					mid = (l + rr) >> 1;
					if (dp[mid] <= b && x[mid] - y <= r) ans = mid, l = mid + 1;
					else rr = mid - 1;
				}
				cout << b + sum[ans] << " ";
			} else {
				int l = 1, rr = n, mid = 0, now = 0, st = n + 1, lnow = n + 1, rnow = 0, fx = 1;
				while (l <= rr) {
					mid = (l + rr) >> 1;
					if (x[mid] >= y) st = mid, rr = mid - 1;
					else l = mid + 1;
				}
				if (x[st] - y > r) {
					cout << b << " ";
					continue;
				}
				r -= x[st] - y;
				rnow = st;
				while (1) {
					if (fx) now = rnow;
					else now = lnow;
					if (b >= a[now]) {
						b += a[now];
						if (fx) ++rnow;
						else --lnow;
					}
					else {
						fx = fx ^ 1;
						if (!fx && lnow == n + 1) lnow = st - 1; 
					}
					if (rnow > n || lnow < 1) break;
					if (fx) r -= x[rnow] - x[now];
					else r -= x[now] - x[lnow];
					if (r < 0 || (a[lnow] > b && a[rnow] > b)) break;
				}
				cout << b << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}

