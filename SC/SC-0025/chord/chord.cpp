#include <bits/stdc++.h>

#define rep(i, s, e) for(int i = s; i <= (e); ++i)
#define fep(i, s, e) for(int i = s; i < (e); ++i)
#define _rep(i, s, e) for(int i = s; i >= (e); --i)
#define _fep(i, s, e) for(int i = s; i > (e); --i)

#define int long long
#define pii pair<int, int>

using namespace std;

constexpr int inf = numeric_limits<int>::max() >> 1;
constexpr int ninf = numeric_limits<int>::min() >> 1;
constexpr int mod = 998244353;
constexpr double eps = 1e-9;

int a, b, c, x, y, ans;

void chk(int i) {
	x = ((a - 1) / i + 1) * i, y = b + x - a;
	ans = min(ans, x * y / __gcd(x, y));
}

void solve() {
	cin >> a >> b;
	if(a == b) { cout << a << '\n'; return; }
	c = abs(a - b), ans = inf;
	for(int i = 1; i * i <= c; ++i) if(c % i == 0) chk(i), chk(c / i);
	cout << ans << '\n';
	return;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin >> T >> T;
	while(T--) solve();
	return 0;
}