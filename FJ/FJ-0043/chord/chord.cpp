#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl '\n'

int C, T, a, b;
void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a << endl;
		return ;
	}
	int x = b - a, ans = a * b / (1ll * __gcd(a, b));
	for (int i = 1; i * i <= x; i++) {
		if (!(x % i)) {
			int k = i;
			int s = a / k;
			if (a % k) s++;
			int xx = k * s - a;
			ans = min(ans, (a + xx) * (b + xx) / (1ll * __gcd(a + xx, b + xx)));
			k = x / i;
			s = a / k;
			if (a % k) s++;
			xx = k * s - a;
			ans = min(ans, (a + xx) * (b + xx) / (1ll * __gcd(a + xx, b + xx)));
		}
	}
	cout << ans << endl;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--) solve();
	return 0;
} 
