#include <bits/stdc++.h>
#define int long long

using namespace std;

int n, m, mx;

void solve() {
	cin >> n >> m;
	mx = 0;
	for(int x, y, i = 1; i <= n; ++i) {
		cin >> x >> y;
		mx = max(mx, x);
	}
	for(int x, y, i = 1; i < n; ++i) {
		cin >> x >> y;
	}
	while(m --) {
		int x, y;
		cin >> x >> y;
		cout << mx << " ";
	}
	cout << "\n";
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(0); cin.tie(0);
	
	int _, T; cin >> _ >> T;
	while(T --) solve();
	
	return 0;
}
