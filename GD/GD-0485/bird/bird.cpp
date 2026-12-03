#include<bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

const int MOD = 1e9 + 7;

int qpow(int x, int y) {
	int res = 1;
	while (y > 0) {
		if (y & 1) {
			res = (res * x) % MOD;
		}
		y >>= 1;
		x = x * x % MOD;
	}
	return res;
}
void solve() {
	int n, p;
	cin >> n >> p;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	if (n == 1) {
		if (a[1] == 0) {
			cout << (qpow(p, 0) + qpow(p, 1)) % MOD << endl;
		} else {
			cout << qpow(p, 1) << endl;
		}
	} else if (n == 2) {
		int full = qpow(p, 1) + 2 * qpow(p, 2) + 1 + qpow(p, 4) + qpow(p, 3);
		if (a[1] == 0 && a[2] == 0) {
			cout << full % MOD << endl;
		} else if (a[1] == 1 && a[2] == 0) {
			cout << (full - 1 - qpow(p, 2) + MOD)% MOD << endl;
		} else if (a[1] == 1 && a[2] == 1) {
			cout << (full - 1 - qpow(p, 2) - qpow(p, 1) + MOD)% MOD << endl;
		} else if (a[1] == 1 && a[2] == 2) {
			cout << (full - 1 - qpow(p, 2) - qpow(p, 1) - qpow(p, 2) + MOD)% MOD << endl;
		} else {
			cout << "RootSign RP+=INF!" << endl;
		}
	}
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, T = 1;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
