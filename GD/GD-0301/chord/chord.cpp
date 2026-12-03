#include<bits/stdc++.h>
#define int long long
using namespace std;
int CC, T;
int n, m, ans;
void get(int i) {
	int x = (m + i - 1) / i * i - m;
	ans = min(ans, (n + x) / i * (m + x)); 
}
void solve() {
	cin >> n >> m;
	if (n < m) swap(n, m);
	if (n % m == 0) {
		cout << n << "\n";
		return ;
	}
	ans = 1e18 + 10;
	int k = n - m;
	for (int i = 1; i * i <= k; i++) {
		if (k % i != 0) continue;
		get(i);
		get(k / i);
	}
	cout << ans << "\n";
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> CC >> T;
	while (T--) {
		solve();
	} 
	return 0;
}
