#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
using namespace std;
int a[5003];
int ksm(int x, int y, int mod) {
	int ans = 1;
	while (y) {
		if (y & 1) (ans *= x) %= mod;
		(x *= x) %= mod;
		y >>= 1;
	}
	return ans;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cout << ksm(p, n, 1e9 + 7) << "\n";
	}
    return 0;
}
