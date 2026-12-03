#define ffopen(s) \
cin.tie(0)->sync_with_stdio(0); \
freopen(#s ".in", "r", stdin); \
freopen(#s ".out", "w", stdout); \
// freopen
#include <bits/stdc++.h>
using namespace std;
using intl = long long;

const intl N = 500, B = 503, T = 1000001, HM1 = 20090207, HM2 = 19260817, Mod = 1000000007;

intl fpow(intl a, intl b) {
	intl c = 1;
	for (; b; b >>= 1, a = a * a % Mod) {
		if (b & 1) c = c * a % Mod;
	}
	return c % Mod;
}

intl n, a[N + 10], pa[N + 10], c;
intl p[N * N + 10], hs1[N + 10], hs2[N + 10], b1[N + 10], b2[N + 10], rep1[N + 10][N + 10], rep2[N + 10][N + 10];
vector<intl> t[T + 3];

intl ans;

void dfs(int u, intl sh, intl ch1, intl ch2) {
	if (u > n) {
		return;
	}
	for (int l = u; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			for (int x = l; x <= r; x++) {
				intl sum = sh - (pa[r] - pa[l - 1]) + x * (r - l + 1);
				intl h1 = ch1 - (hs1[r] - hs1[l - 1] * b1[r - l + 1] % HM1 + HM1) % HM1 * b1[n - r] % HM1 + rep1[x][r - l + 1] * b1[n - r] % HM1 + HM1;
				h1 %= HM1;
				intl h2 = ch2 - (hs2[r] - hs2[l - 1] * b2[r - l + 1] % HM2 + HM2) % HM2 * b2[n - r] % HM2 + rep2[x][r - l + 1] * b2[n - r] % HM2 + HM2;
				h2 %= HM2;
				
				
				h1 %= T;
				bool flg = false;
				for (int x : t[h1]) {
					if (x == h2) {
						flg = true;
						break;
					}
				}
				if (flg) continue;
				t[h1].emplace_back(h2);
				ans = (ans + p[sum]) % Mod;
				
				if (c <= 2) dfs(r + 1, sum, h1, h2);
			}
		}
	}
}

void slove() {
	cin >> n >> p[1];
	p[0] = 1, p[1] %= Mod;
	for (int i = 2; i <= N * N; i++) p[i] = p[i - 1] * p[1] % Mod;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		pa[i] = pa[i - 1] + a[i];
		hs1[i] = (hs1[i - 1] * B + a[i]) % HM1;
		hs2[i] = (hs2[i - 1] * B + a[i]) % HM2;
	}
	ans = 0;
	// no op case
	t[hs1[n] % T].emplace_back(hs2[n]);
	ans = (ans + p[pa[n]]) % Mod;
	// op case
	dfs(1, pa[n], hs1[n], hs2[n]);
	
	cout << ans << "\n";
}

void hshinit() {
	b1[0] = b2[0] = 1;
	b1[1] = b2[1] = B;
	for (int i = 2; i <= N; i++) {
		b1[i] = b1[i - 1] * B % HM1;
		b2[i] = b2[i - 1] * B % HM2;
	}
	for (int x = 1; x <= N; x++) {
		rep1[x][0] = rep2[x][0] = 1;
		rep1[x][1] = rep2[x][1] = x;
		for (int i = 2; i <= N; i++) {
			rep1[x][i] = (rep1[x][i - 1] * B + x) % HM1;
			rep2[x][i] = (rep2[x][i - 1] * B + x) % HM2;
		}
	}
}

int main() { ffopen(bird);
	hshinit();
	int  tt;
	cin >> c >> tt;
	while (tt--) {
		slove();
		for (int i = 0; i < T; i++) t[i].clear();
	}
	return 0;
}
