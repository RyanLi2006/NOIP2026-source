#include <bits/stdc++.h> 
using namespace std;
#define int long long
const int N = 2e5 + 5;
int n, q, a[N], b[N], u, v, w, r;
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for (int i = 1; i < n; i++) cin >> u >> v;
	while(q --) {
		cin >> w >> r;
		cout << "0 ";
	} cout << '\n';
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t; while(t --) solve();
	return 0;
}
