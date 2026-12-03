#include <bits/stdc++.h>
using namespace std;//3ÌâÆ­·ÖD
const int mode = 1000000007;
long long n, p, a[5050], ans = 1, b[5050];
int CCC, TTT;

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> CCC >> TTT;
	while (TTT--) {
		cin >> n >> p;
		for (int z = 1; z <= n; z++) {
			cin >> a[z];
			if (b[a[z]] == 0) {
				b[a[z]] ++;
			}
		}
		if (p == 1) {
			for (int z = 1; z <= b[0]; z++) {
				//	ans *= (z + 1);
				//	ans %= mode;
				long long cnt = 1;
				for (int i = z; i <= n; i++) {
					cnt *= i;
					cnt %= mode;
				}
				for (int i = 0; i <= z; i++) {
					cnt *= i;
					cnt %= mode;
				}
				ans *= cnt;
				ans %= mode;
			}
			for (int z = 1; z <= n - b[0]; z++) {
				long long cnt = 1;
				for (int i = z + 1; i <= n; i++) {
					cnt *= i;
					cnt %= mode;
				}
				for (int i = 1; i < z; i++) {
					cnt *= i;
					cnt %= mode;
				}
				ans *= cnt;
				ans %= mode;
			}
			cout << ans % mode << endl;
			continue;
		}
	}
	return 0;
}