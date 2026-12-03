#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int kMAXN = 5005, MOD = 1e9+7;
int c, t, a[kMAXN];

int qpow(int x, int y) {
	int ans = 1;
	while (y) {
		ans = ans * x % MOD;
		x = x * x % MOD;
		y >>= 1;
	}
	return ans;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		int n, p, sum = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sum += a[i];
		}
		cout << qpow(p, sum) << endl;
	}
	return 0;
}
