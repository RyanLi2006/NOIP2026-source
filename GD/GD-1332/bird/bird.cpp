#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5005, mod = 1e9 + 7;
int n, p;
int a[N];
ll pw[N], f[N][N], s[N][N];

void solve() {
	scanf("%d%d", & n, & p);
	pw[0] = 1;
	for (int i = 1; i <= n; pw[i] = pw[i - 1] * p % mod, ++ i);
	memset(f, 0, sizeof f);
	for (int i = 1; i <= n; scanf("%d", & a[i ++]));
	if (! a[1]) {
		f[1][0] = s[1][0] = 1;
	} else {
		f[1][0] = s[1][0] = 0;
	}
	for (int i = 1; i <= n; f[1][i] = pw[i], s[1][i] = (s[1][i - 1] + f[1][i]) % mod, ++ i);
	for (int i = 2; i <= n; ++ i) {
		if (! a[i]) {
			(f[i][0] += s[i - 1][i - 1]) %= mod;
			if (i - 1 < a[i - 1]) {
				(f[i][0] += f[i - 1][a[i - 1]]) %= mod;
			}
		}
		for (int j = 1; j <= n; ++ j) {
			if (i - 1 < a[i - 1]) {
				(f[i][j] += f[i - 1][a[i - 1]] * pw[j] % mod) %= mod;
			}
			if (j == a[i]) {
				(f[i][j] += s[i - 1][i - 1] * pw[j] % mod) %= mod;
				if (i - 1 < a[i - 1]) {
					(f[i][j] += f[i - 1][a[i - 1]]) %= mod;
				}
			}
			if (j < i) {
				(f[i][j] += s[i - 1][j] * pw[j] % mod) %= mod;
			} else if (i <= j) {
				(f[i][j] += s[i - 1][n] * pw[j] % mod) %= mod;
			}
		}
		for (int j = 1; j <= n; s[i][j] = (s[i][j - 1] + f[i][j]) % mod, ++ j);
	}
	printf("%lld\n", s[n][n]);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	scanf("%d%d", & c, & t);
	while (solve(), -- t);
	return 0;
}
