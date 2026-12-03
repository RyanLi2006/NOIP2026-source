#include <iostream>
using namespace std;
#define int long long
constexpr int maxn = 5e5 + 10;
int a[maxn], x[maxn], n;
void dfs (int pos, int L, int R, int& b, int dist, int to, int LL, int RR) {
	if (dist < 0) return;
	if (b < a[L] && b < a[R]) return;
//	cout << pos << ", " << L << ", " << R << ", " << b << ", " << dist << ", " << to << '\n'; 
	// to = 1 ÍùÓÒ±ß×ß, to = -1 Íù×ó±ß×ß
	if (to == 1) {
		if (b < a[R]) {
			if ((dist - (x[R] - x[L])) < 0) return;
			dfs(L, L, R, b, dist - (x[R] - x[L]), -to, LL, 1);
		} else {
			b += a[R];
			if (R == n) return;
			if (dist - (x[R + 1] - x[R]) < 0) return;
			dfs(R + 1, L, R + 1, b, dist - (x[R + 1] - x[R]), to, LL, RR);
		}
	}
	if (to == -1) {
		if (b < a[L]) {
			if (dist - (x[R] - x[L]) < 0) return;
			dfs(R, L, R, b, dist - (x[R] - x[L]), -to, 1, RR);
		} else {
			b += a[L];
			if (L == 1) return;
			if (dist - (x[L] - x[L - 1]) < 0) return;
			dfs(L - 1, L - 1, R, b, dist - (x[L] - x[L - 1]), to, LL, RR);
		}
	}
}
void solve () {
	int q; cin >> n >> q;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= n; i ++) cin >> x[i];
	while (q --) {
		int b, y, r; cin >> b >> y >> r;
		if (y > x[n]) {
			cout << b;
			if (q) cout << ' '; 
			continue; 
		}
		int L = 0, R = 1;
		while (R + 1 <= n && y > x[R]) R ++;
		L = R - 1;
		int LL = 0, RR = 0;
		if (y < x[1]) {
			LL = 1; R = 1;
		}
//		cout << y << " : " << L << ", " << R << '\n';
		dfs(R, L, R, b, r - (x[R] - y), 1, LL, RR);
		cout << b;
		if (q) cout << ' ';
	} cout << '\n';
}
signed main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c, tid; cin >> c >> tid;
	while (tid --) solve(); 
}
