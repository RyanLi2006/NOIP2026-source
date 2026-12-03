#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
const int inf = 1e18;
int a, b, c, T, X = inf, ans = inf;
void solve(int k) {
	X = (a + k - 1) / k * k - a;
	ans = min(ans, (a + X) / __gcd(a + X, b + X) * (b + X));
}
void prime(int x) {
	for(int i = 1; i * i <= x; i ++) {
		if(x % i) continue;
		solve(i);
		solve(x / i);
	}
}
signed main() {
//	freopen("D:\\P.in", "r", stdin);
//	freopen("D:\\P.out", "w", stdout);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(NULL);
	cin >> c >> T;
	while(T --) {
		cin >> a >> b;
		ans = inf;
		if(a > b) swap(a, b);
		if(b == a) cout << b << '\n';
		else {
			prime(b - a);
			cout << ans << '\n';
		}
	}
}

