#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;

int c, t;

inline void solve() {
	int n, q;
	cin >> n >> q;
	int a[n + 5];
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	int ans = 1;
	for(int i = 1; i <= n; i++) {
		ans = ans * q % mod;
	}
	cout << ans << "\n";
	return ;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> t;
	while(t--) {
		solve();
	}
	
	return 0;
}
