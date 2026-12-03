#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5055, mod = 1e9 + 7;
ll n, q, a[N], cnt;

ll ksm(ll x, ll y) {
	ll ans = 1;
	while (y > 1) {
		if (y % 2 == 1) {
			ans *= x;
			ans %= mod;
			y--;
		}
		x *= x;
		y /= 2;
		x %= mod;
	}
	if (y % 2 == 1) {
		ans *= x;
		ans %= mod;
		y--;
	}
//	cout << (ans) % mod << '\n';
	return (ans) % mod;
}

inline void solve() {
	cin >> n >> q;
	cnt = 0;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
		if (a[i] == 0)
			cnt ++;
	}
	if (q == 1) {
		cout << (ksm(n + 1, cnt) * ksm(n, n - cnt) ) % mod / 2 + 1 << '\n';
		return;
	} else {
		cout << ksm(q, ksm(n + 1, n) * n / (n + 1) * (n * (n + 1)) / 2) << '\n';
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T --) {
		solve();
	}
	return 0;
}
