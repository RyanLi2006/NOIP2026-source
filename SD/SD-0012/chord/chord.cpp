#include <bits/stdc++.h>

using namespace std;

#define int long long

int a, b, c, res;

int work(int d) {
	// a+x = kd
	int x = (d - a % d) % d;
	return (a + x) * (b + x) / d;
}

int solve() {
	cin >> a >> b;
	if (a == b) return a;
	if (a < b) swap(a, b);
	c = a - b;
	res = 9e18;
	for (int d = 1; d <= c / d; ++ d )
		if (c % d == 0) {
//			cout << "==| " << d << '\n';
			res = min(res, min(work(d), work(c / d)));
		}
	return res;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T; 
	cin >> c >> T;
	while (T -- ) cout << solve() << '\n';
	return 0;
}
