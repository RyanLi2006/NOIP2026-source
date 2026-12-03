#include <bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
const int N = 1e6+10;
const int MOD = 1e9+7;
int C, T;
int n, p;
int a[N];
int ans;
unordered_set<string>s;

int qpow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1)
			res = res * x % MOD;
		x = x * x % MOD;
		y >>= 1;
	}
	return res % MOD;
}

void solve() {
	s.clear();
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	cout << qpow(n, n) << '\n';
	return;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> C >> T;
	while (T--) {
		solve();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
