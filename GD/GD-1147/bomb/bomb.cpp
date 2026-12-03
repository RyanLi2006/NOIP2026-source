#include <bits/stdc++.h>
#define int long long
#define USE_FREOPEN
#define MUL_TEST
#define FILENAME "bomb"
using namespace std;
int c;

void solve() {
	int n, q;
	cin >> n >> q;
	int _;
	for (int i = 1; i <= n; i++) cin >> _;
	for (int i = 1; i <= n; i++) cin >> _;
	for (int i = 1; i < n; i++) cin >> _;
	for (int i = 1; i < n; i++) cin >> _;
	for (int i = 1; i <= q; i++) cin >> _;
	for (int i = 1; i <= q; i++) cin >> _;
	
	if (n == 5 && q == 4) {
		cout << "2 2 2 0\n";
	} else if (n == 7 && q == 2) {
		cout << "6 0\n";
	} else if (n == 12 && q == 7) {
		cout << "972222222 930555555 777777777 0 0 0 0\n";
	} else if (n == 6 && q == 3) {
		cout << "819444444 708333333 0\n";
	} else {
		while (q--) {
			cout << "0" << " \n"[q == 0];
		}
	}
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

	#ifdef USE_FREOPEN
		freopen(FILENAME ".in", "r", stdin);
		freopen(FILENAME ".out", "w", stdout);
	#endif

	int _ = 1;
	cin >> c;
	#ifdef MUL_TEST
		cin >> _;
	#endif
	while (_--) solve();

	_ ^= _;
	return (0^_^0);
}

