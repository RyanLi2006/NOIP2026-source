#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 2e5 + 5;
int get_ceil(int x, int k) {
	return ((x - 1) / k + 1) * k;
}
void solve() {
	int a, b; cin >> a >> b;
	int d = abs(a - b);
	if(!d) {
		cout << a << endl;
		return ;
	}
	int ans = a * b;
	for (int i = 1; i * i <= d; i++) {
		if(d % i == 0) {
			int at = get_ceil(a, i), bt = get_ceil(b, i);
			ans = min(ans, at * bt / i);
			at = get_ceil(a, d / i), bt = get_ceil(b, d / i);
			ans = min(ans, at * bt / (d / i));
		}
	}
	cout << ans << endl;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--)
		solve();
	return 0;
}
