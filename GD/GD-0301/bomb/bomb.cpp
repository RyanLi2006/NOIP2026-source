#include<bits/stdc++.h>
#define int long long
using namespace std;
int CC, T;
int n, Q;
void solve() {
	cin >> n >> Q;
	int ans = 0;
	for (int i = 1, a, b; i <= n; i++) {
		scanf("%lld%lld", &a, &b);
		ans = max(ans, (a + b) / 2);
	}
	for (int i = 1, x, y; i < n; i++) {
		scanf("%lld%lld", &x, &y);
	}
	while (Q--) {
		int w, r;
		scanf("%lld%lld", &w, &r);
	}
	for (int i = 1; i <= Q; i++) {
		cout << ans << " ";
	}
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> CC >> T;
	while (T--) {
		solve();
	}
	return 0;
}
