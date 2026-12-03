#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = l; i <= r; ++i)
#define per(i, r, l) for(int i = r; i >= l; --i)
using namespace std;
//const int N =
void solve() {
	int a, b, k, ans;
	cin >> a >> b;
	ans = a * b / __gcd(a, b);
	if (a < b) swap(a, b);
	k = a - b;
	for (int o = 1; o * o <= k; ++o) {
		if (k % o == 0) {
			int d = o, del = k / o;
			int i = b / d + 1, j = a / d + 1;
			if (j - i < del) j = i + del;
			if (j - i > del) i = j - del;
			ans = min(ans, i * j * d);
			if (o * o != k) {
				swap(d, del);
				i = b / d + 1, j = a / d + 1;
				if (j - i < del) j = i + del;
				if (j - i > del) i = j - del;
				ans = min(ans, i * j * d);
			}
		}
	}
	cout << ans << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
