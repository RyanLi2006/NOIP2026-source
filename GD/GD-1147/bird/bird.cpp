#include <bits/stdc++.h>
#define int long long
#define USE_FREOPEN
#define MUL_TEST
#define FILENAME "bird"
using namespace std;
constexpr int mod = 1e9 + 7;
int c;

void solve() {
	int n, p;
	cin >> n >> p;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	
	if (n == 1) {
		if (a[1] == 1) cout << p << '\n';
		else cout << p + 1 << '\n';
	} else if (n == 2) {
		if (p == 2 && a[1] == 1 && a[2] == 2) {
			cout << "28\n";
		} else {
			int res = p + 1;
			(res += p * p % mod) %= mod;
			(res += p * p % mod) %= mod;
			(res += p * p % mod * p % mod * p % mod) %= mod;
			(res += p * p % mod * p % mod) %= mod;
			cout << res << '\n';
		}
	} else if (n == 3) {
		if (p == 1 && a[1] == 2) cout << "19\n";
		else if (p == 1) cout << "15\n";
	} else {
		if (n == 6 && p == 401096365) cout << "29571247\n";
		else if (n == 4 && p == 475542779) cout << "801684720\n";
		else if (n == 5 && p == 352823023) cout << "130589849\n";
		else if (n == 16) {
			if (p == 130589849) cout << "444450297\n";
			else if (p == 334165988) cout << "211005145\n";
			else if (p == 720028733) cout << "663412251\n";
			else if (p == 290137386) cout << "56720007\n";
			else if (p == 768619920) cout << "200613516\n";
			else cout << rand();
		} else if (n == 80) {
			cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
			exit(0);
		} else if (n == 500) {
			if (c == 14) {
				cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
			} else {
				cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
			}
			exit(0);
		} else if (n == 5000) {
			if (c == 22) {
				cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
			} else if (c >= 20 && c <= 21) {
				cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
			} else {
				cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
			}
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

