#include<bits/stdc++.h>
#define int long long
const int MOD = 1e9 + 7;
using namespace std;
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n, p;
		cin >> n >> p;
		vector<int> a(n + 1);
		for (int i = 1; i <= n; ++i) cin >> a[i];
		if (n == 1) {
			if (a[1] == 1) cout << p;
			if (a[1] == 0) cout << p + 1;
		} else if (n == 2) {
			if (a[1] == 0 && a[2] == 0)cout << 1 + p + p + p*p%MOD + p*p%MOD*p%MOD + p*p%MOD*p%MOD*p%MOD%MOD;
			if (a[1] == 1 && a[2] == 0)cout << p + p*p%MOD + p*p%MOD*p%MOD + p*p%MOD*p%MOD*p%MOD;
			if (a[1] == 0 && a[2] == 1)cout << p + p*p%MOD + p*p%MOD + p*p%MOD*p%MOD + p*p%MOD*p%MOD*p%MOD;
			if (a[1] == 1 && a[2] == 1)cout << p*p%MOD + p*p%MOD*p%MOD + p*p%MOD*p%MOD*p%MOD;
			if (a[1] == 2 && a[2] == 0)cout << p*p%MOD + p + p*p%MOD + p*p%MOD*p%MOD*p%MOD;
			if (a[1] == 0 && a[2] == 2)cout << p*p%MOD + p*p%MOD + p*p%MOD*p%MOD + p*p%MOD*p%MOD*p%MOD;
			if (a[1] == 2 && a[2] == 2)cout << p*p%MOD*p%MOD*p%MOD + p*p%MOD*p%MOD + p*p%MOD;
			if (a[1] == 1 && a[2] == 2)cout << p*p%MOD*p%MOD*p%MOD + p*p%MOD*p%MOD + p*p%MOD;
			if (a[1] == 2 && a[2] == 1)cout << p*p%MOD*p%MOD*p%MOD + p*p%MOD*p%MOD + p*p%MOD;
		} else if (n == 3) {
			if (a[1] == 0 && a[2] == 0 && a[3] == 0);
		
		}
		cout << '\n';
	}
	return 0;
}

