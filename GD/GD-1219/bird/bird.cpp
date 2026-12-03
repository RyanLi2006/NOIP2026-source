#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
const int N = 505;
const int mod = 1e9 + 7;
int f[N][N];
int n, p, a[N];
int b[N];
void solve () {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	f[0][0] = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= i * i; j++) {
			for (int k = 1; k <= i; k ++) {
				for (int l = k; l <= i; l ++) {
					if (j >= l * (i - k + 1))
					(f[i][j] += f[k - 1][j - l * (i - k + 1)] ) %= mod;
				}
			}
		}
	}
	int bas = 1, ans = 0;
	for (int i = 0; i <= n * n; i++) { 
		(ans += f[n][i] * bas) %= mod; 
		(bas *= p) %= mod;
	}
	cout << ans << '\n';
}
signed main () {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	cin >> c >> t;
	while (t --) solve ();
} 
