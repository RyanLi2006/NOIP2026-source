#include <bits/stdc++.h>
#include <cassert>
using namespace std;

const int mod = 1e9 + 7;

mt19937_64 rnd(chrono::steady_clock().now().time_since_epoch().count());

int main() {
	assert(freopen("bird.in", "w", stdout));
	int o = 0, T = 5;
	cout << o << " " << T << "\n";
	while (T--) {
		int n = rnd() % 7 + 1, p = rnd() % (mod - 1) + 1;
		cout << n << " " << p << "\n";
		for (int i = 1; i <= n; ++i) {
			cout << rnd() % (n + 1) << " \n"[i == n];
		}
	}
	return 0;
}
