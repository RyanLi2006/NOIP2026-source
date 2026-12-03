#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 3;
#define int long long

vector<int> g[N], vec;
int n, q, a[N], b[N], ans[N];

void solve1() {
	cin >> n >> q;
	
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for (int i = 1, u, v; i < n; i++) cin >> u >> v;
	int i = 1, j = n;
	while (i <= j) {
		if (a[i] <= a[j]) vec.push_back(i), ++i;
		else vec.push_back(j), --j;
	}
	int x1 = 0, x2 = 0; i = 1;
	for (auto x : vec) {
		ans[i] = ans[i - 1] + min(b[x], a[x] + x1 + x2);
		if (a[x] > x1) x2 = x1, x1 = a[x];
		else x2 = max(x2, a[x]);
		++i;
	}
	int w, r;
	while (q--) {
		cin >> w >> r;
		cout << ans[n - w] << ' ';
	}
	cout << '\n';
	//~ cout << n << '\n';
	vec.clear();
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	//~ cout << t;
	while (t--) {
		//~ cout << t << '\n';
		//~ if (c >= 15 && c <= 16) 
		solve1();
	}
	return 0;
}
// 这个也寄掉了。
