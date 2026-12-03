#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500005;

ll c, t, n, a[N], x[N], sum[N], need[N], q, b, y, state, rp, lp, cnt, l, r, mid, ans;
ll rt;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin >> c >> t;
	while (t--) {
		
		if (c >= 15 && c <= 17) {
			cin >> n >> q;
		
			for (int i = 1;i <= n;i++) {
				cin >> a[i];
				sum[i] = sum[i-1] + a[i];
				need[i] = max(need[i-1], a[i] - sum[i-1]);
			}
			for (int i = 1;i <= n;i++) {
				cin >> x[i];
			}
			
			while (q--) {
				cin >> b >> y >> rt;
				
				l = 1, r = n, ans = 0;
				while (l <= r) {
					mid = (l + r) / 2;
					if (b >= need[mid] && rt >= x[mid] - y) {
						l = mid + 1;
						ans = sum[mid];
					} else {
						r = mid - 1;
					}
				}
				cout << ans + b << " ";
			}
			cout << "\n";
		} else {
			cin >> n >> q;
		
			for (int i = 1;i <= n;i++) {
				cin >> a[i];
			}
			for (int i = 1;i <= n;i++) {
				cin >> x[i];
			}
			while (q--) {
				cin >> b >> y >> rt;
				if (y > x[n]) {
					cout << b << " ";
					continue;
				}
				rp = lower_bound(x + 1, x + n + 1, y) - x;
				lp = rp - 1;
				state = 1, cnt = 0;
				while (rt >= 0) {
					if (cnt == 2) break;
					if (state == 1) {
						if (rp <= n) {
							rt -= abs(x[rp] - y);
							if (rt < 0) break;
							y = x[rp];
							if (b >= a[rp]) {
								b += a[rp];
								rp++;
								cnt = 0;
							} else {
								state = 0;
								cnt++;
							}
						} else {
							break;
						}
					} else {
						if (lp > 0) {
							rt -= abs(y - x[lp]);
							if (rt < 0) break;
							y = x[lp];
							if (b >= a[lp]) {
								b += a[lp];
								lp--;
								cnt = 0;
							} else {
								state = 1;
								cnt++;
							}
						} else {
							break;
						}
					}
				}
				cout << b << " ";
			}
			cout << "\n";
		}
	}
	return 0;
}
