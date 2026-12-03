#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+100;
long long c, t, n, p, ans;
int a[N];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (n == 1) {
			if (a[1] == 1) {
				cout << p << "\n";
			} else {
				cout << p + 1 << "\n";
			}
		}
		if (a[1] == 0) {
			if (a[2] == 0) {
				ans = p * p + p * p * p + p * p * p * p + p + 1;
				cout << ans << "\n";
			}
		} else {
			if (a[2] == 1) {
				ans = p * p + p * p * p + p * p * p * p;
				cout << ans << "\n";
			} else if (a[2] == 0) {
				ans = p * p + p * p * p + p * p * p * p + p;
				cout << ans << "\n";
			} else {
				ans = p * p + p * p * p + p * p * p * p;
				cout << ans << "\n";
			}
		}
	}


	return 0;
}