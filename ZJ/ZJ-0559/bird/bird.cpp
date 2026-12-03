#include <bits/stdc++.h>
#define N 100005
const int mod = 1e9 + 7;
using namespace std;
int a[N];
int poww(int x) {
	int ans = 1;
	for (int i = 1; i <= x; i ++) {
		ans = (ans * 2) % mod;
	}
	return ans;
}
int calc(int n) {
	int ans = 0;
	for (int i = 1; i <= n; i ++) {
		ans = (ans + poww(n / i)) % mod;
	}
	return ans;
}
void solve() {
	int n, p;
	cin >> n >> p;
	int b = 0;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
		if (a[i] == 0) b ++;
	}
	cout << calc(n) << "\n";
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t --) solve();
	
	return 0;
}
