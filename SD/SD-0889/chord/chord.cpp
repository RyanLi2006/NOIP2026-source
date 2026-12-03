#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int M = 1e6 + 10;
int _, t;
LL a, b;
void solve() {
	cin >> a >> b;
	if (a % b == 0 || b % a == 0) {
		cout << max(a, b) << '\n';
		return ; 
	}
	LL x = abs(a - b);
	LL ans = a * b / __gcd(a, b);
	for (int i = 1; i * i <= x; i++) {
		if (x % i == 0) {
			LL d = i;
			LL _a = d - a % d + a, _b = d - b % d + b;
			ans = min(ans, _a * _b / __gcd(_a, _b));
			d = x / i;
			_a = d - a % d + a, _b = d - b % d + b;
			ans = min(ans, _a * _b / __gcd(_a, _b));
		}
	}
	cout << ans << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> _ >> t;
	while (t--) {
		solve();
	}
	return 0;
}
