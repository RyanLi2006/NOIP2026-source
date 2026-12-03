// 8:56

#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;

int cid;

void solve() {
	int a, b; cin >> a >> b;
	if (a < b) swap(a, b);
	int x = a-b;
	if (x == 0) {
		cout << a << '\n';
		return ;
	}
	long long ans = 1ll*a*b/__gcd(a, b);
	for (int i = 2; i*i <= x; i++) {
		if (x % i == 0) {
			int z = x/i; int y = a+(z-b);
			if (z >= b && y >= a) ans = min(ans, 1ll*y*z/__gcd(y, z));
			z = x/(x/i); y = a+(z-b);
			if (z >= b && y >= a) ans = min(ans, 1ll*y*z/__gcd(y, z));
		}
	}
	int z = (b+x-1)/x*x; int y = a+(z-b);
	ans = min(ans, 1ll*y*z/__gcd(y, z));
	cout << ans << '\n';
}

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T = 1;
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}