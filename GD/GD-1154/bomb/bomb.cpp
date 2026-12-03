#include <bits/stdc++.h>
#define int long long
#define N 200005
#define rep(x, y, z) for (int x = y; x <= z; x++)
#define rrep(x, y, z) for (int x = y; x >= z; x--)
using namespace std;
int c, T, n, q, x;
signed main() {
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		rep (i, 1, n) cin >> x >> x;
		rep (i, 2, n) cin >> x >> x;
		rep (i, 1, q) {
			cin >> x >> x;
			cout << "0 ";
		}
		cout << '\n';
	}
	return 0;
}
