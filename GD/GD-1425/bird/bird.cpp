#include <iostream>
#include <cstring>
using namespace std;

const int N = 5000, mod = 1e9 + 7;

long long f[N + 5][N + 5];
int a[N + 5];

long long fast_pow(long long a, long long b) {
	long long res = 1, pw = a;
	while (b) {
		if (b & 1) {
			res = res * pw % mod;
		}
		pw = pw * pw % mod;
		b >>= 1;
	}
	return res;
} 

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c, t;
	cin >> c >> t;
	
	while (t--) {
		int n, p;
		cin >> n >> p;
		
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		
		memset(f, 0, sizeof(f));
		for (int i = 1; i <= n; i++) {
			f[i][i] = (fast_pow(p, i) + 1) % mod;
		}
		for (int len = 2; len <= n; len++) {
			for (int l = 1, r = len; r <= n; l++, r++) {
				for (int k = l; k < r; k++) {
					f[l][r] = (f[l][r] + f[l][k] * f[k + 1][r] % mod) % mod;
				}
				long long tim = 1;
				for (int k = l + 1; k < r - 1; k++) {
					tim = (tim + fast_pow(p, k));
					f[l][r] = (f[l][r] + f[l + 1][k] * f[k + 1][r - 1] % mod * tim % mod) % mod;
				}
			}
		}
		cout << f[1][n] << "\n";
	}
	
	return 0;
}
