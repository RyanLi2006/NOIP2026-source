#include <bits/stdc++.h>
#define int long long
#define endl '\n'

using namespace std;

const int N = 5000 + 10;
const int MOD = 1e9+7;

int a[N];

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	int sum = 1;
	while (t--) {
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n ; i++) {
			int x = 1;
			for (int j = 1; j <= i; j++) {
				x *= p;
			}
			sum += x;
		}
		cout << sum % MOD << endl;
	}
	return 0;
}
