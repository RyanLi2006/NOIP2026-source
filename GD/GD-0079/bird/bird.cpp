#include <bits/stdc++.h>

const int N = 16 + 7, mod = 1e9 + 7;

int n, p, a[N];
long long pw[N], f[N][1 << 17];

int lowbit(int x) {
	return x & (-x);
}
int l[N], r[N], cnt;

void solve() {
	std::cin >> n >> p;
	for (int i = 1; i <= n; ++i)
		std::cin >> a[i];
	memset(f, 0, sizeof f);
	pw[0] = 1;
	for (int i = 1; i <= n; ++i)
		pw[i] = pw[i - 1] * p % mod;
	f[0][0] = 1;
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j < (1 << (n + 1)); ++j) {
			cnt = __builtin_popcount(j);
//			std::cout << i << ' ' << j << ' ' << (1 << (n + 1)) << '\n';
			if (cnt & 1)
				continue;
			cnt /= 2;
			int s = j;
			for (int k = 1; k <= cnt; ++k)
				l[k] = std::__lg(lowbit(s)) + 1, s ^= lowbit(s);
			for (int k = cnt; k >= 1; --k)
				r[k] = std::__lg(lowbit(s)) + 1, s ^= lowbit(s);
			if ((cnt == 0 || (cnt == 1 && r[1] == n + 1)) && a[i] != i)
				(f[i][j ^ lowbit(j) ^ (1 << (i - 1))] += f[i - 1][j] * pw[a[i]]) %= mod;
			s = (r[cnt] == i ? (j ^ (1 << (r[cnt] - 1)) ^ (1 << (l[cnt] - 1))) : j);
			for (int k = l[cnt] + 1; k <= i; ++k)
				(f[i][s] += f[i - 1][j] * pw[k]) %= mod;
			s = j;
			for (int k = i + 1; k <= n; ++k) {
				while (cnt && r[cnt] <= k)
					s ^= (1 << (r[cnt] - 1)) ^ (1 << (l[cnt] - 1)), --cnt;
				(f[i][s ^ (1 << (i - 1)) ^ (1 << (k - 1))] += f[i - 1][j] * pw[k]) %= mod;
//				if (f[i - 1][j]) {
//					std::cout << (s ^ (1 << (i - 1)) ^ (1 << (k - 1))) << ' ' << (f[i - 1][j] * pw[k]) << '\n';
//				}
			}
		}
	}
	long long ans = 0;
	for (int i = 0; i < (1 << (n + 1)); ++i)
		ans = (ans + f[n][i]) % mod;
	std::cout << ans << '\n';
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	std::cin.tie(0), std::cout.tie(0), std::ios::sync_with_stdio(false);
	
	int c, t;
	std::cin >> c >> t;
	while (t--)
		solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
2 2
1 2
*/
