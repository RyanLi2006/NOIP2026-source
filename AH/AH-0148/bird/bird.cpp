#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10;
const int mod = 1e9 + 7;
long long c, t;
long long n, p, a[N];
long long ans;
long long fast_power(long long a, long long b) {
	if(b == 0) return 1;
	if(b == 1) return a % mod;
	if(b % 2 == 0) {
		long long x = fast_power(a, b / 2) % mod;
		return (x * x) % mod;
	} else {
		long long x = fast_power(a, b / 2) % mod;
		return (((x * x) % mod) * a) % mod;
	}
}
long long dp[N];
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		ans = 0;
		cin >> n >> p;
		long long cnt0 = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			if(!a[i]) cnt0++;
		}
		if(n == 1) {
			if(a[1] == 1) cout << p << "\n";
			else cout << 1 + p << "\n";
			continue;
		} 
		if(n == 2) {
			for (int i = a[1]; i <= n; i++) {
				for (int j = a[2]; j <= n; j++) {
					long long sum = i + j;
					ans = (ans + fast_power(p, sum)) % mod;
				}
			}
			cout << ans << "\n";
			continue;
		} 
		if(n == 3) {
			for (int i = a[1]; i <= n; i++) {
				for (int j = a[2]; j <= n; j++) {
					for (int k = a[3]; k <= n; k++) {
						long long sum = i + j + k;
						ans = (ans + fast_power(p, sum)) % mod;
					}
				}
			}
			cout << ans << "\n";
			continue;
		}
		if(n == 4) {
			for (int i = a[1]; i <= n; i++) {
				for (int j = a[2]; j <= n; j++) {
					for (int k = a[3]; k <= n; k++) {
						for (int x = a[4]; x <= n; x++) {
							long long sum = i + j + k + x;
							ans = (ans + fast_power(p, sum)) % mod;
						}
					}
				}
			}
			cout << ans << "\n";
			continue;
		}
		if(n == 5) {
			for (int i = a[1]; i <= n; i++) {
				for (int j = a[2]; j <= n; j++) {
					for (int k = a[3]; k <= n; k++) {
						for (int x = a[4]; x <= n; x++) {
							for (int y = a[5]; y <= n; y++) {
								long long sum = i + j + k + x + y;
								ans = (ans + fast_power(p, sum)) % mod;
							}
						}
					}
				}
			}
			cout << ans << "\n";
			continue;
		}
		if(n == 6) {
			for (int i = a[1]; i <= n; i++) {
				for (int j = a[2]; j <= n; j++) {
					for (int k = a[3]; k <= n; k++) {
						for (int x = a[4]; x <= n; x++) {
							for (int y = a[5]; y <= n; y++) {
								for (int z = a[6]; z <= n; z++){
									long long sum = i + j + k + x + y + z;
									ans = (ans + fast_power(p, sum)) % mod;
								}
							}
						}
					}
				}
			}
			cout << ans << "\n";
			continue;
		}
		if(c == 3) {
			dp[0] = 1;
			for (int i = 1; i <= n; i++) {
				
			}
		}
	}
	return 0;
}
