#include <bits/stdc++.h>
#define int long long
using namespace std;
int a, b;
inline void solve() {
	cin >> a >> b;
	if(a == b) return cout << a << '\n', void(0);
	int x = abs(b - a), ans = a * b / __gcd(a, b);
	for(int i = 1; i * i <= x; i ++) {
		if(x % i == 0) {
			int res = i;
			int res2 = (i - (a % i)) % i;
			int res3 = (i - (b % i)) % i;
			int res4 = a + res2;
			int res5 = b + res3;
			ans = min(ans, res4 * res5 / __gcd(res4, res5));
		}
	}
	for(int ii = 1; ii * ii <= x; ii ++) {
		if(x % ii == 0) {
			int i = x / ii;
			int res = i;
			int res2 = (i - (a % i)) % i;
			int res3 = (i - (b % i)) % i;
			int res4 = a + res2;
			int res5 = b + res3;
			ans = min(ans, res4 * res5 / __gcd(res4, res5));
		}
	}
	cout << ans << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T; while(T --) solve();
	return 0;
}
