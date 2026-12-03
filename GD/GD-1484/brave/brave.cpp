#include<bits/stdc++.h>
#define For(i, x, y) for (int i = x; i <= (int)y; i++)
#define foR(i, x, y) for (int i = x; i >= (int)y; i--)
#define fin(x) freopen(x, "r", stdin);
#define fou(x) freopen(x, "w", stdout);
#define fre(x) fin(x".in") fou(x".out")
#define ios cin.tie(0) -> sync_with_stdio(false);
#define itn int
#define tin int
#define tni int
#define nti int
#define nit int
#define imnt int
#define inmt int
using ll = long long;
using lll = __int128_t;
using namespace std;
int main() {
	fre("brave")
	ios
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		vector<ll>a(n + 1), b(n + 1);
		For(i, 1, n) cin >> a[i];
		For(i, 1, n) cin >> b[i];
		b[0] = -1e18;
		while (q--) {
			ll c, x, r;
			cin >> c >> x >> r;
			vector<ll>vis(n + 1, -1), died(n + 1, 0);
			ll idx = 0;
			For(i, 1, n) if (x > b[i - 1] && x <= b[i]) {
				r -= b[i] - x;
				idx = i;
				break;
			}
			int to = 1;
			while (r >= 0) {
				if (idx > n || idx < 1) break;
				if (vis[idx] == c) break;
				int oidx = idx;
				if (!died[idx]) {
					vis[idx] = c;
					if (c >= a[idx]) {
						c += a[idx];
						died[idx] = 1;
					} else to = -to;
				}
				idx += to;
				r -= abs(b[idx] - b[oidx]);
			}
			cout << c;
			if (q) cout << ' ';
		}
		cout << '\n';
	}
}
