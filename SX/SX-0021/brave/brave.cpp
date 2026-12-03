#include <bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define pii pair<int, int>
#define fi first
#define se second
#define endl '\n'
#define MAXN 500010
using namespace std;

int c, t, n, q, a[MAXN], x[MAXN], b, y, r;
unordered_map<int, bool> flg;

int solveA(int b, int y, int r) {
	flg.clear();
	int f = 1;
	for (int ti = 1; ti <= r; ti++) {
		y += f;
		int nx = lower_bound(x + 1, x + n + 1, y) - x;
		if (flg[nx])
			continue;
		if (x[nx] == y) {
			if (b < a[nx]) {
				f = -f;
			} else {
				flg[nx] = 1;
				b += a[nx];
			}
		}
	}
	return b;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			if (c <= 2 || (4 <= c && c <= 6)) {
				cout << solveA(b, y, r) << ' ';
			} else if (c == 3 || (10 <= c && c <= 12)) {
//				cout << solveB(b, y, r) << endl;
			} else if ((15 <= c) && (c <= 17)) {
//				cout << solveC(b, y, r) << endl;
			} else {
				cout << solveA(b, y, r) << ' ';
			}
		}
		cout << endl;
	}
	return 0;
}
