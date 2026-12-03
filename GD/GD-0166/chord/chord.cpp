#include <bits/stdc++.h>
#define int long long
using namespace std;

int a, b, ans;
void get(int d) {
	int x = ((b - 1) / d + 1) * d - b;
	ans = min(ans, (a + x) * (b + x) / d);
}

signed main() {
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);
	int c, T; for (cin >> c >> T; T--; ) {
		cin >> a >> b;
		if (a == b) { cout << a << '\n'; continue; }
		if (a < b) swap(a, b); int d = a - b; ans = 1e18;
		for (int i = 1; i * i <= d; i++) if (d % i == 0) get(i), get(d / i);
		cout << ans << '\n';
	}
	return 0;
}