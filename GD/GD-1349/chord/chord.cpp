#include <bits/stdc++.h>
#define int long long
using namespace std;

int C, T, a, b, ans;
bool flag;

int GCD(int x, int y) {
	int r = x % y;
	while (r) {
		x = y;
		y = r;
		r = x % y;
	}
	return y;
}

void solve() {
	scanf("%lld%lld", &a, &b);
	if (a < b) swap(a, b);
	if (a % b == 0) {
		printf("%lld\n", a);
		return ;
	}
	ans = a * b / GCD(a, b);
	flag = 0;
	for (int c = a / b; c > 1; --c) {
		if ((a - c * b) / (c - 1) == (a - c * b) * 1.0 / (c - 1)) {
			ans = min(ans, (a - c * b) / (c - 1) + a);
			flag = 1;
			break;
		}
	}
	if (!flag) {
		for (int i = 1; i <= ans; ++i) {
			ans = min(ans, (a + i) / GCD(a + i, b + i) * (b + i));
		}
	}
	printf("%lld\n", ans);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &C, &T);
	while (T--) solve();
	return 0;
}
