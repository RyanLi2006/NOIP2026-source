#include <bits/stdc++.h>
#define int long long
using namespace std;
void solve() {
	int a, b; cin >> a >> b;
	if (a > b) swap(a, b);
	int d = b - a;
	if (d == 0) {cout << a << endl; return;}
	vector<int> vc;
	for (int i = 1; i * i <= d; i++) {
		if (d % i) continue;
		if (i * i == d) vc.push_back(i);
		else vc.push_back(i), vc.push_back(d / i);
	}
	int ans = 0x3f3f3f3f3f3f3f3fll;
	for (int g : vc) {
		int A = (a + g - 1) / g;
		int B = A + d / g;
		ans = min(ans, A * B * g);
	}
	cout << ans << endl;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	int C, T; cin >> C >> T;
	while (T--) solve();
	return 0;
}
