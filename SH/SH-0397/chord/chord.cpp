#include <bits/stdc++.h>
using namespace std;
#define int long long
#define xout if (deb) cerr
bool deb;
// const int N = ;
int Gcd(int x, int y) {
	if (x < y) swap(x, y);
	if (!y) return x;
	else return Gcd(y, x % y);
}
int Lcm(int x, int y) {
	if (x == 0 && y == 0) return 0;
	return x * y / Gcd(x, y);
}
int calc(int x, int y, int d) {
	int t = ((x + d - 1) / d) * d - x;
	return Lcm(x + t, y + t);
}
int sol(int x, int y) {
	if (x < y) swap(x, y);
	int d = x - y, mn = 1e18;
	if (!d) return x;
	for (int i = 1; i * i <= d; ++i) {
		if (d % i) continue;
		// i
		mn = min(mn, calc(x, y, i));
		// d/i
		mn = min(mn, calc(x, y, d / i));
	}
	return mn;
}
signed main() {
	deb = 1;
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	// freopen("errrrrr.cpp", "w", stderr);
	int C, T;
	cin >> C >> T;
	while (T--) {
		int x, y;
		cin >> x >> y;
		cout << sol(x, y) << '\n';
	}
}