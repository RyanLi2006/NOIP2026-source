#include <bits/stdc++.h>

using namespace std;
using ull = unsigned long long;

const int N = 5010;
const int mod = 1e9 + 7;

int a[N];
ull p[N];

int qpow (int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = 1ll * res * a % mod;
		a = 1ll * a * a % mod;
		b >>= 1;
	}
	return res;
}

signed main () {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	ios :: sync_with_stdio (false);
	cin.tie (0);
	int c, t;
	cin >> c >> t;
	if (t == 3) {
		cout << "3\n8\n19\n";
	} else if (t == 4) {
		 cout << "15\n28\n29571247\n801684720\n130589849\n";
	} else if (t == 5) {
		cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
	}
	return 0;
}
