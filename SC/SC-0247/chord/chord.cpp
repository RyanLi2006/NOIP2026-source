#include<bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(),(x).end()

const int inf = 3e18, N = 1e6+5, mod = 1e9+7;
int cid, a, b;

namespace sub1 {
	void solve() {
		int ans = inf;
		for (int x = 0; x <= 1000000; x++) {
			int g = __gcd(a + x, b + x);
			int ta = (a + x) / g, tb = (b + x) / g;
			ans = min(ans, ta*tb*g);
		}
		cout << ans << "\n";
	}
}

namespace sub2 {
	void solve() {
		int dif = a - b;
		int s = a / dif;
		int ans = dif*s;
		if (ans < a)	ans += dif;
		cout << ans << "\n";
	}
}

namespace sub3 {
	void solve() {
		int ans = inf;
		for (int x = 0; x <= 100 * (a - b); x++) {
			int g = __gcd(a + x, b + x);
			int ta = (a + x) / g, tb = (b + x) / g;
			ans = min(ans, ta*tb*g);
		}
		cout << ans << "\n";
	}
}

void work() {
	cin >> a >> b;
	if (a < b)	swap(a, b);
	int dif = a - b;
	if (a % b == 0) {
		cout << a << "\n";
		return;
	}
	if (dif == 1) {
		cout << a*b << "\n";
		return;
	}
	if (a <= 1000 && b <= 1000)
		sub1::solve();
	else if (cid >= 13 && cid <= 15)
		sub3::solve();
	else
		sub2::solve();
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T = 1;
	cin >> cid >> T;
	while (T--)	work();
	return 0;
}
