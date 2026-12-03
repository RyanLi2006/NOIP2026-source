#include <bits/stdc++.h>
#define int ll
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

int gcd(int a, int b) {
	return !b ? a : gcd(b, a % b);
}

void sol() {
	int a, b; cin >> a >> b;
	if (a == b) {
		cout << a << "\n";
		return;
	}
	if (a > b) swap(a, b);
	int t = b - a;
	vi vec;
	for (int i = 1; i * i <= t; ++i) {
		if (t % i == 0) {
			vec.emplace_back(i);
			if (t / i != i) vec.emplace_back(t / i);
		}
	}
	int ans = a * b;
	for (auto d : vec) {
		int t1 = (a + d - 1) / d;
		int t2 = t1 + (b - a) / d;
		// cout << d << " " << t1 << " " << t2 << "\n";
		ans = min(ans, t1 * t2 * d);
	}
	cout << ans << "\n";
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int T = 1; cin >> T >> T;
	while (T--) sol();
	return 0;
}
/*
一定是 b - a 中的因子去组成的数


*/