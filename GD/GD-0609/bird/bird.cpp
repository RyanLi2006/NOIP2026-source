#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define st first
#define nd second
int mian ();	signed main () { mian();	return 0; }

int c;
const int mod = 1e9 + 7;
const int N = 5e3 + 7;
vector<int> v(N), t(N);
int n, p, y;

// Cola! qwq
int fpow (int a, int n) {
	if (n == 0) return 1;
	int x = fpow(a, n / 2);
	return x * x % mod * (n % 2 ? a : 1) % mod;
}

void solve () {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		cin >> v[i];
	}
	// TwT
}

int mian () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);	// beautiful name...
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T;	cin >> c >> T;
	while (T--) solve();
	return 0;
}
// 11:55
// Last one hour before AFO...
