#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 1e6 + 10, inf = 0x3f3f3f3f3f3f3f3f;

bool chk(int x)
{
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0) return false;
	}
	return true;
}

void solve()
{
	int a, b; cin >> a >> b;
	if (a == b) {
		cout << a << "\n";
		return;
	}
	if (a > b) swap(a, b);
	if (!chk(b - a)) {
		int ans = inf;
		for (int i = 0; i <= b - a; i++) {
			int x = a + i, y = b + i;
			ans = min(ans, x / __gcd(x, y) * y);
		}
		cout << ans << "\n";
	} else {
		int x = b - a;
		int l = 1, r = 1e9, res = 1;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (x * mid >= a) r = (res = mid) - 1;
			else l = mid + 1;
		}
		int ne = x * res - a;
		int A = x * res, B = ne + b;
		cout << A / __gcd(A, B) * B << "\n";
	}
	
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	int c, t; cin >> c >> t;
	while (t--) solve();
	return 0;
}
