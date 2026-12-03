#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5e5 + 5;
int a[MAXN], x[MAXN];
int n, q;
inline void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i ++) cin >> a[i];
	for(int i = 1; i <= n; i ++) cin >> x[i];
	for(int i = 1, b, y, r; i <= q; i ++) {
		cin >> b >> y >> r;
		int sum1 = lower_bound(x + 1, x + n + 1, y) - x;
		int sum2 = sum1 - 1, now = y; bool flag = 1;
		//cout << sum1 << ' ' << sum2 << ' ';
		int res = 0;
		while(r > 0) {
			if(flag) {
				if(sum1 <= n) {
					r -= abs(x[sum1] - now);
					now = x[sum1];
					if(r < 0) break;
					if(a[sum1] <= b) b += a[sum1], sum1 ++, res = 0;
					else flag = 0, res ++;
				}
				else break;
			}
			else {
				if(sum2 > 0) {
					r -= abs(x[sum2] - now);
					now = x[sum2];
					if(r < 0) break;
					if(a[sum2] <= b) b += a[sum2], sum2 --, res = 0;
					else flag = 1, res ++;
				}
				else break;
			}
			if(res > 1) break;
		}
		cout << b << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T; while(T --) solve();
	return 0;
}
