#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
int c, t, n, p, sum;
int a[5005];

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sum += a[i];
		}
		sum %= mod;
		cout << pow(p, sum) << endl;
	}
	return 0;
}