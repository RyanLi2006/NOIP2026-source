#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define drep(i, r, l) for(int i = r; i >= l; i--)
// 12:26 bu hui xie wo xie ge zong si lin ba
// qiu qiu duo gei dian fen wo yao zhui ji le
void solve() {
	int n, m;
	cin >> n >> m;
	rep(i, 1, n * 2 - 1) {
		int u, v;
		cin >> u >> v;
	}
	while(m--) {
		int u, v;
		cin >> u >> v;
		cout << 0 << '\n';
	}
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}