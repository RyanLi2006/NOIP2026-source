#include <bits/stdc++.h>
#include <cassert>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

mt19937_64 rnd(chrono::steady_clock().now().time_since_epoch().count());

const int N = 2e5 + 5;
const int inf = 1e9;

int o, T, n, q;

int main() {
	assert(freopen("bomb.in", "w", stdout));
	o = 15, T = 5;
	// T = 1;
	cout << o << " " << T << "\n";
	while (T--) {
		n = rnd() % 10 + 1, q = rnd() % 100 + 1;
		// n = 4, q = 1;
		cout << n << " " << q << "\n";
		for (int i = 1; i <= n; ++i) {
			cout << rnd() % 10 + 1 << " " << rnd() % 10 + 1 << "\n";
		}
		for (int i = 1; i < n; ++i) {
			cout << i << " " << i + 1 << "\n";
		}
		while (q--) {
			cout << rnd() % n + 1 << " " << rnd() % n + 1 << "\n";
		}
	}
	return 0;
}
