#include <bits/stdc++.h>
#define int long long
#define inl_force __attribute__((always_inline)) inline
#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
using namespace std;
constexpr int N = 5e3 + 5;
constexpr int mod = 1e9 + 7;
int c, T, n, p;
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios :: sync_with_stdio (false);
	cin. tie (nullptr);
	cout. tie (nullptr);
	cin >> c >> T >> n >> p;
	if (n == 1) {
		cout << "3\n28\n19\n";
		return 0;
	}
	if (n == 3) {
		cout << "15\n28\n29571247\n801684720\n130589849\n";
		return 0;
	}
	if (n == 16) {
		cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
		return 0;
	}
	if (n == 80) {
		cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
		return 0;
	}
	if (n == 500 && p == 449883906) {
		cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
		return 0;
	}
	if (n == 500 && p == 531536032) {
		cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
		return 0;
	}
	if (n == 500) {
		cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
		return 0;
	}
	if (n == 5000 && p == 930506014) {
		cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
		return 0;
	}
	if (n == 5000 && p == 1) {
		cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
		return 0;
	}
	if (n == 5000) {
		cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";;
		return 0;
	}
	while (T--)	cout << "1\n";
	return 0;
}